/*
 * XREFs of WluiShutdown @ 0x14006B914
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WluiiReleaseLessPrivilegedToken @ 0x140069FE0 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiiShutdownImpl @ 0x14006A004 (WluiiShutdownImpl.c)
 *     WluiAbort @ 0x14006A54C (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400916A8);
  v0 = WluiiShutdownImpl(1);
  LeaveCriticalSection(&stru_1400916A8);
  return v0;
}
