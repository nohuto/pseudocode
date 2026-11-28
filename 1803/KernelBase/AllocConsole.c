/*
 * XREFs of AllocConsole @ 0x1800BC1E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleAllocate @ 0x18000693C (ConsoleAllocate.c)
 *     ConsoleCommitState @ 0x180007CD8 (ConsoleCommitState.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _BYTE v2[72]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(v2, 0, 0x38uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_18023E210 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = ConsoleAllocate(v2);
    if ( v0 >= 0 )
      ConsoleCommitState((__int64)v2);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
