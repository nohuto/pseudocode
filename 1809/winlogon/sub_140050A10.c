/*
 * XREFs of sub_140050A10 @ 0x140050A10
 * Callers:
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_14002BB90 @ 0x14002BB90 (sub_14002BB90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140050A10(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
