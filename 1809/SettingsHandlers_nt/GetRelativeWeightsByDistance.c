/*
 * XREFs of GetRelativeWeightsByDistance @ 0x18025DEF8
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18025D574 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

float *__fastcall GetRelativeWeightsByDistance(float a1, __int64 a2, __int64 a3, float *a4, float *a5)
{
  float v5; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm4_4
  float v11; // xmm0_4
  float v12; // xmm3_4
  float *result; // rax

  v5 = *(float *)(a3 + 4);
  v7 = FLOAT_1_0;
  if ( a1 > v5 )
  {
    v5 = v5 + 1.0;
    *(float *)(a3 + 4) = v5;
  }
  v8 = *(float *)(a2 + 4);
  if ( v8 > a1 )
  {
    v8 = v8 - 1.0;
    *(float *)(a2 + 4) = v8;
  }
  v9 = v5 - a1;
  v10 = a1 - v8;
  v11 = 0.0;
  v12 = v9 + v10;
  if ( (float)(v9 + v10) != 0.0 )
  {
    v11 = v10 / v12;
    v7 = v9 / v12;
  }
  result = a5;
  *a4 = v7;
  *a5 = v11;
  return result;
}
