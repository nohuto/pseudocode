/*
 * XREFs of WluiShutdown @ 0x140026434
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x1400264AC (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140026610 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiAbort @ 0x14002663C (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400B7B48);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400B7B48);
  return v0;
}
