/*
 * XREFs of DebugActiveProcessStop @ 0x1800F9080
 * Callers:
 *     <none>
 * Callees:
 *     CloseAllProcessHandles @ 0x1800F8F0C (CloseAllProcessHandles.c)
 *     ProcessIdToHandle @ 0x1800F9120 (ProcessIdToHandle.c)
 */

BOOL __stdcall DebugActiveProcessStop(DWORD dwProcessId)
{
  void *v2; // rdi
  NTSTATUS v4; // ebx

  v2 = (void *)ProcessIdToHandle(dwProcessId);
  if ( !v2 )
    return 0;
  CloseAllProcessHandles(dwProcessId);
  v4 = DbgUiStopDebugging(v2);
  NtClose(v2);
  if ( v4 < 0 )
  {
    RtlSetLastWin32Error(5u);
    return 0;
  }
  return 1;
}
