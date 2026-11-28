/*
 * XREFs of ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180432ABC
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18035FA54 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetProcessTypeFromWindow(HWND hwnd, PROCESS_UICONTEXT *pProcessUIContext)
{
  int Error; // ebx
  HANDLE v4; // rdi
  unsigned int dwPid; // [rsp+40h] [rbp+18h] BYREF
  PROCESS_UICONTEXT_INFORMATION uicontextInfo; // [rsp+48h] [rbp+20h] BYREF

  if ( GetWindowThreadProcessId(hwnd, &dwPid) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = OpenProcess(0x1000u, 0, dwPid);
    if ( v4 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( (unsigned int)GetProcessUIContextInformation(v4, &uicontextInfo) )
      {
        Error = 0;
        *pProcessUIContext = uicontextInfo.processUIContext;
      }
      else
      {
        Error = -2147024890;
      }
      CloseHandle(v4);
    }
  }
  return (unsigned int)Error;
}
