/*
 * XREFs of sub_14007A1A4 @ 0x14007A1A4
 * Callers:
 *     sub_140029DDC @ 0x140029DDC (sub_140029DDC.c)
 *     sub_140030930 @ 0x140030930 (sub_140030930.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_14007A1A4(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
