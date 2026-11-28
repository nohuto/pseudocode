/*
 * XREFs of ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805372A0
 * Callers:
 *     ShellExecuteRegApp @ 0x180537790 (ShellExecuteRegApp.c)
 * Callees:
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006DE1C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     McTemplateU0qz @ 0x18027F03C (McTemplateU0qz.c)
 *     ?_SetJobCompletionPort@@YAPEAXPEAX@Z @ 0x18053721C (-_SetJobCompletionPort@@YAPEAXPEAX@Z.c)
 *     IUnknown_WaitForSteadyState @ 0x18053771C (IUnknown_WaitForSteadyState.c)
 */

__int64 __fastcall _ShellExecuteRegAppWithJobObject(const wchar_t *a1, char a2)
{
  HANDLE JobObjectW; // rsi
  signed int Error; // ebx
  __int64 v6; // rcx
  UINT SystemDirectoryW; // r14d
  void *v8; // rdi
  HANDLE v9; // r14
  __int64 v10; // rcx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  DWORD ThreadId; // [rsp+70h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR CommandLine[520]; // [rsp+2F8h] [rbp+1F0h] BYREF

  JobObjectW = CreateJobObjectW(0LL, 0LL);
  if ( JobObjectW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
      McTemplateU0z(v6, (__int64)&ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Start, a1);
    Error = -2147467259;
    if ( SystemDirectoryW - 1 > 0x102 )
      goto LABEL_28;
    if ( PathCchAppend(Buffer, 0x104uLL, L"RunDLL32.EXE") < 0 )
      goto LABEL_28;
    if ( (int)StringCchPrintfW(CommandLine, 520LL, L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s", 1024LL, a1) < 0 )
      goto LABEL_28;
    StartupInfo.cb = 104;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( !CreateProcessW(Buffer, CommandLine, 0LL, 0LL, 0, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_28;
    }
    if ( AssignProcessToJobObject(JobObjectW, ProcessInformation.hProcess) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        TerminateProcess(ProcessInformation.hProcess, 5u);
LABEL_27:
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
LABEL_28:
        CloseHandle(JobObjectW);
        return (unsigned int)Error;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      v8 = _SetJobCompletionPort(JobObjectW);
      if ( v8 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v9 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)_JobObjectWaitingThreadProc, v8, 0, &ThreadId);
        if ( v9 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_20:
            CloseHandle(v8);
            goto LABEL_23;
          }
        }
        ResumeThread(ProcessInformation.hThread);
        SHProcessMessagesUntilEvent(0LL, v9, 0xFFFFFFFF);
        CloseHandle(v9);
        goto LABEL_20;
      }
    }
    else
    {
      ResumeThread(ProcessInformation.hThread);
      if ( (a2 & 0x40) != 0 )
        IUnknown_WaitForSteadyState(v10, ProcessInformation.hProcess);
    }
LABEL_23:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
    {
      ProcessId = GetProcessId(ProcessInformation.hProcess);
      McTemplateU0qz(v12, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Stop, ProcessId, a1);
    }
    if ( Error >= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
