/*
 * XREFs of AllocConsole @ 0x180005C10
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleAllocate @ 0x180012B1C (ConsoleAllocate.c)
 *     ConsoleCommitState @ 0x18001391C (ConsoleCommitState.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _BYTE v2[72]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(v2, 0, 0x38uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_18026BF70 )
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
