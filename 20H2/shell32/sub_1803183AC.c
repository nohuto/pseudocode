/*
 * XREFs of sub_1803183AC @ 0x1803183AC
 * Callers:
 *     sub_180317BE4 @ 0x180317BE4 (sub_180317BE4.c)
 * Callees:
 *     sub_18030F6F8 @ 0x18030F6F8 (sub_18030F6F8.c)
 */

void __fastcall sub_1803183AC(double *a1, _BYTE *a2)
{
  double v4; // xmm0_8
  double v5; // xmm2_8

  *a2 = 0;
  v4 = sub_18030F6F8((__int64)a1);
  v5 = a1[17];
  if ( v5 > (1.0 - v4) * a1[7] )
  {
    *a2 = 1;
    a1[263] = v5 / ((1.0 - v4) * 0.7);
  }
}
