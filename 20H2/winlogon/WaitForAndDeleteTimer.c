/*
 * XREFs of WaitForAndDeleteTimer @ 0x14008F3C4
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140007194 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140024B20 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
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
