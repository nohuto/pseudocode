/*
 * XREFs of WluiShutdown @ 0x14002B93C
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14002BB14 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x14002BDB8 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiAbort @ 0x14002BDDC (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_14009A4F8);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_14009A4F8);
  return v0;
}
