/*
 * XREFs of WluiShutdown @ 0x14001D114
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x14001C63C (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x14001D1A8 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x14001D384 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400C7C88);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400C7C88);
  return v0;
}
