/*
 * XREFs of sub_1801C3970 @ 0x1801C3970
 * Callers:
 *     sub_180061860 @ 0x180061860 (sub_180061860.c)
 *     sub_180064D70 @ 0x180064D70 (sub_180064D70.c)
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801C3970(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
