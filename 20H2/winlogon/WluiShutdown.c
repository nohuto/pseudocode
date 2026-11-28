/*
 * XREFs of WluiShutdown @ 0x140014690
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x140013BA4 (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x140014724 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140014900 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400C7C98);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400C7C98);
  return v0;
}
