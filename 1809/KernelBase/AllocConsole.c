/*
 * XREFs of AllocConsole @ 0x180006C20
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18001A098 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x180076D50 (ConsoleAllocate.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _BYTE v2[72]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(v2, 0, 0x38uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_180267230 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = ConsoleAllocate(v2);
    if ( v0 >= 0 )
      ConsoleCommitState(v2);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
