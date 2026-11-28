/*
 * XREFs of DebugActiveProcessStop @ 0x1800F8A60
 * Callers:
 *     <none>
 * Callees:
 *     CloseAllProcessHandles @ 0x1800F88EC (CloseAllProcessHandles.c)
 *     ProcessIdToHandle @ 0x1800F8B00 (ProcessIdToHandle.c)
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
