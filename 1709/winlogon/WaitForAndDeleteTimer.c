/*
 * XREFs of WaitForAndDeleteTimer @ 0x14002B900
 * Callers:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400174C4 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140018518 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140019908 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14002B740 (NotifyUnloadConfiguration.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
