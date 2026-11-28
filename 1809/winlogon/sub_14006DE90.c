/*
 * XREFs of sub_14006DE90 @ 0x14006DE90
 * Callers:
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_14006DE90(PTP_TIMER *a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*a1, 1u);
    TpReleaseTimer(*a1);
    *a1 = 0LL;
  }
}
