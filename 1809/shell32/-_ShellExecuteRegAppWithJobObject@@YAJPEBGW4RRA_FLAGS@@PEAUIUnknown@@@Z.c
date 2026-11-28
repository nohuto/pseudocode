/*
 * XREFs of ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180535930
 * Callers:
 *     ShellExecuteRegApp @ 0x180535E50 (ShellExecuteRegApp.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18009A45C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     McTemplateU0qz @ 0x18027881C (McTemplateU0qz.c)
 *     ?_SetJobCompletionPort@@YAPEAXPEAX@Z @ 0x1805358AC (-_SetJobCompletionPort@@YAPEAXPEAX@Z.c)
 *     IUnknown_WaitForSteadyState @ 0x180535DDC (IUnknown_WaitForSteadyState.c)
 */

__int64 __fastcall _ShellExecuteRegAppWithJobObject(const wchar_t *a1, char a2)
{
  HANDLE JobObjectW; // rsi
  signed int Error; // ebx
  void *v6; // r14
  HANDLE v7; // rdi
  __int64 v8; // rcx
  UINT SystemDirectoryW; // r13d
  __int64 v10; // rcx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  DWORD ThreadId; // [rsp+70h] [rbp-98h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR CommandLine[520]; // [rsp+2F8h] [rbp+1F0h] BYREF

  JobObjectW = CreateJobObjectW(0LL, 0LL);
  if ( JobObjectW )
  {
    Error = 0;
    goto LABEL_4;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_4:
    v6 = _SetJobCompletionPort(JobObjectW);
    if ( !v6 )
    {
LABEL_29:
      CloseHandle(JobObjectW);
      return (unsigned int)Error;
    }
    v7 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)_JobObjectWaitingThreadProc, v6, 4u, &ThreadId);
    if ( !v7 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_28:
        CloseHandle(v6);
        goto LABEL_29;
      }
    }
    SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
      McTemplateU0z(v8, (__int64)&ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Start, a1);
    Error = -2147467259;
    if ( SystemDirectoryW - 1 > 0x102 )
      goto LABEL_25;
    if ( PathCchAppend(Buffer, 0x104uLL, L"RunDLL32.EXE") < 0 )
      goto LABEL_25;
    if ( (int)StringCchPrintfW(CommandLine, 520LL, L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s", 1024LL, a1) < 0 )
      goto LABEL_25;
    StartupInfo.cb = 104;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( !CreateProcessW(Buffer, CommandLine, 0LL, 0LL, 0, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_25;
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
        TerminateProcess(ProcessInformation.hProcess, 5u);
        goto LABEL_24;
      }
    }
    ResumeThread(ProcessInformation.hThread);
    ResumeThread(v7);
    if ( (a2 & 2) != 0 )
    {
      SHProcessMessagesUntilEvent(0LL, v7, 0xFFFFFFFF);
    }
    else if ( (a2 & 0x40) != 0 )
    {
      IUnknown_WaitForSteadyState(v10, ProcessInformation.hProcess);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
    {
      ProcessId = GetProcessId(ProcessInformation.hProcess);
      McTemplateU0qz(v12, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Stop, ProcessId, a1);
    }
LABEL_24:
    CloseHandle(ProcessInformation.hProcess);
    CloseHandle(ProcessInformation.hThread);
    if ( Error >= 0 )
    {
LABEL_27:
      CloseHandle(v7);
      goto LABEL_28;
    }
LABEL_25:
    TerminateThread(v7, 5u);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
      McTemplateU0qz(v13, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Stop, 0, a1);
    goto LABEL_27;
  }
  return (unsigned int)Error;
}
