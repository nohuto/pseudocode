/*
 * XREFs of WaitForAndDeleteTimer @ 0x1400604F0
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140041C40 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140047074 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x14005BD70 (NotifyUnloadConfiguration.c)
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
