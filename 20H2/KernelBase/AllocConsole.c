/*
 * XREFs of AllocConsole @ 0x180004430
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x180016010 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x18007C110 (ConsoleAllocate.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _OWORD v2[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = 0LL;
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1802B8090 )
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
