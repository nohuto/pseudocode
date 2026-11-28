/*
 * XREFs of ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1804BA284
 * Callers:
 *     ShellExecuteRegApp @ 0x1804BA42C (ShellExecuteRegApp.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180006CF0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180096CC0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x180206C18 (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 *     McTemplateU0qz @ 0x1802303AC (McTemplateU0qz.c)
 *     IUnknown_WaitForSteadyState @ 0x1804BA3C4 (IUnknown_WaitForSteadyState.c)
 *     _ShellExecuteRunApp @ 0x1804BA728 (_ShellExecuteRunApp.c)
 */

__int64 __fastcall _ShellExecuteRegAppWorker(unsigned __int16 *a1, char a2, void *a3)
{
  int v5; // edi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  HANDLE v8; // rcx
  const wchar_t *v9; // rbx
  DWORD ProcessId; // eax
  __int64 v11; // rcx
  const wchar_t *v12; // rax
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-20h]
  LPVOID v18; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = SHEvaluateSystemCommandTemplateWithOptions(a1, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v18);
  if ( v5 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
    {
      v6 = RemovePathFromCommand(a1);
      McTemplateU0z(v7, (__int64)&ShellTraceId_Explorer_ExecutingFromRunKey_Start, v6);
    }
    v5 = ShellExecuteRunApp((LPCWSTR)pv, v15, v16, v17, (__int64)&hProcess);
    if ( v5 < 0 || (v8 = hProcess) == 0LL )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
      {
        v12 = RemovePathFromCommand(a1);
        McTemplateU0qz(v13, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, 0, v12);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      SHProcessMessagesUntilEvent(0LL, hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000) != 0 )
        {
          v9 = RemovePathFromCommand(a1);
          ProcessId = GetProcessId(hProcess);
          McTemplateU0qz(v11, &ShellTraceId_Explorer_ExecutingFromRunKey_Stop, ProcessId, v9);
          v8 = hProcess;
        }
        CloseHandle(v8);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v18);
        return (unsigned int)v5;
      }
      IUnknown_WaitForSteadyState(hProcess, hProcess);
    }
    v8 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
