/*
 * XREFs of FreeConsole @ 0x1800F2480
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18001391C (ConsoleCommitState.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800F2394 (ConsoleCleanupConnectionState.c)
 */

BOOL __stdcall FreeConsole()
{
  _BYTE v1[72]; // [rsp+20h] [rbp-48h] BYREF

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_18026BF70 )
  {
    ConsoleCleanupConnectionState((__int64)&ConsoleConnectionState);
    memset_0(v1, 0, 0x38uLL);
    ConsoleCommitState((__int64)v1);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return 1;
}
