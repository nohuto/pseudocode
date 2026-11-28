/*
 * XREFs of WluiShutdown @ 0x1400256E4
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14002575C (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x1400258C0 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiAbort @ 0x1400258EC (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400C1B58);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400C1B58);
  return v0;
}
