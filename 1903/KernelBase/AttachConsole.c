/*
 * XREFs of AttachConsole @ 0x1800F2180
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18001391C (ConsoleCommitState.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ConsoleAttachOrAllocate @ 0x1800F2230 (ConsoleAttachOrAllocate.c)
 */

BOOL __stdcall AttachConsole(DWORD dwProcessId)
{
  NTSTATUS v1; // ebx
  _BYTE v3[72]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(v3, 0, 0x38uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_18026BF70 )
  {
    v1 = -1073741790;
  }
  else
  {
    v1 = ConsoleAttachOrAllocate(v3);
    if ( v1 >= 0 )
      ConsoleCommitState((__int64)v3);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
