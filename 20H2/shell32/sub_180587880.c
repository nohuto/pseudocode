/*
 * XREFs of sub_180587880 @ 0x180587880
 * Callers:
 *     sub_180587990 @ 0x180587990 (sub_180587990.c)
 *     sub_180587B90 @ 0x180587B90 (sub_180587B90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180587880(double *a1, double a2, double *a3, double *a4)
{
  double v4; // xmm2_8
  double v5; // xmm3_8
  double v6; // xmm4_8
  double v7; // xmm0_8
  double v8; // xmm1_8

  v4 = a1[1] * (a2 * a2);
  v5 = a2 * a2 * *a1;
  v6 = (a1[1] + a1[1]) * a2;
  v7 = v5 * a2;
  v8 = a1[2] * a2;
  *a4 = v6 + v5 * 3.0 + a1[2];
  *a3 = v4 + v7 + v8 + a1[3];
}
