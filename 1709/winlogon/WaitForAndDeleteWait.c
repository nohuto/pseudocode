/*
 * XREFs of WaitForAndDeleteWait @ 0x140014A88
 * Callers:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400174C4 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteWait(PTP_WAIT *a1)
{
  TpSetWait(*a1, 0LL, 0LL);
  TpWaitForWait(*a1, 1u);
  TpReleaseWait(*a1);
  *a1 = 0LL;
}
