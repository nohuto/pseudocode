/*
 * XREFs of sub_180470EEC @ 0x180470EEC
 * Callers:
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 * Callees:
 *     _o_sqrt @ 0x180112A3C (_o_sqrt.c)
 */

__m128 __fastcall sub_180470EEC(__int64 a1, double a2)
{
  double v3; // xmm6_8
  __int128 v4; // xmm8
  double v5; // xmm7_8
  double v6; // xmm1_8
  double v7; // xmm2_8
  int v8; // ecx
  int v9; // eax
  double v10; // xmm2_8
  double v11; // xmm0_8
  double v12; // xmm1_8

  v3 = *(double *)(a1 + 40);
  v4 = *(unsigned __int64 *)(a1 + 80);
  v5 = a2 - *(double *)&v4;
  if ( *(double *)(a1 + 88) * *(double *)(a1 + 88) / v3 < a2 - *(double *)&v4 )
    v3 = *(double *)(a1 + 24);
  v6 = fabs(v5);
  v7 = fmin(*(double *)(a1 + 8), o_sqrt());
  if ( v7 <= v6 )
    v6 = v7;
  v8 = -1;
  v9 = -1;
  if ( v5 >= 0.0 )
    v9 = 1;
  v10 = (double)v9 * v6 - *(double *)(a1 + 88);
  v11 = fabs(v10);
  if ( v11 <= v3 )
    v3 = v11;
  if ( v10 >= 0.0 )
    v8 = 1;
  v12 = (double)v8 * v3 + *(double *)(a1 + 88);
  *(double *)&v4 = *(double *)&v4 + v12;
  *(double *)(a1 + 88) = v12;
  *(_QWORD *)(a1 + 80) = v4;
  return (__m128)v4;
}
