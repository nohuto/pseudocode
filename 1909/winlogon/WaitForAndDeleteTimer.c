/*
 * XREFs of WaitForAndDeleteTimer @ 0x14008D444
 * Callers:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140010E8C (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002AD88 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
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
