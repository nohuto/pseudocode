/*
 * XREFs of sub_18038DB08 @ 0x18038DB08
 * Callers:
 *     sub_18038DA20 @ 0x18038DA20 (sub_18038DA20.c)
 * Callees:
 *     _o_pow @ 0x180112A18 (_o_pow.c)
 */

__m128 __fastcall sub_18038DB08(__int64 a1, double a2, double a3, double a4)
{
  __int128 v4; // xmm6
  double v5; // xmm1_8

  if ( *(double *)"" <= a2 )
  {
    v4 = 0x3FF0000000000000uLL;
    o_pow();
    v5 = 1.0 - (10.0 - 1.0) / 9.0 * *(double *)"";
  }
  else
  {
    o_pow();
    v4 = 0x3FF0000000000000uLL;
    v5 = (10.0 - 1.0) / 9.0 * *(double *)"";
  }
  *(double *)&v4 = (*(double *)&v4 - v5) * a3 + v5 * a4;
  return (__m128)v4;
}
