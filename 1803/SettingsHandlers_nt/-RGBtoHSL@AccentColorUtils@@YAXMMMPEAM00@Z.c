/*
 * XREFs of ?RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x1801A4814
 * Callers:
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801A47B8 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccentColorUtils::RGBtoHSL(AccentColorUtils *this, float a2, float a3, float a4, float *a5, float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v9; // xmm4_4
  float v11; // xmm9_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm7_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm8_4
  float v20; // xmm2_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm2_4

  v9 = fmaxf(v7, a2);
  v11 = v7;
  if ( v9 <= a3 )
    v9 = a3;
  v12 = fminf(v7, a2);
  if ( a3 <= v12 )
    v12 = a3;
  v13 = v12 + v9;
  v14 = v9 - v12;
  *a6 = (float)(v12 + v9) * 0.5;
  v15 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v9 - v12)) & _xmm);
  if ( v15 < 0.00000023841858 )
  {
    *a5 = 0.0;
    *v6 = 0.0;
    return;
  }
  if ( (float)(v13 * 0.5) > 0.5 )
    v16 = v14 / (float)(2.0 - v13);
  else
    v16 = v14 / v13;
  *a5 = v16;
  v17 = (float)((float)(v9 - v11) * 0.16666667) / v14;
  v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v11 - v9)) & _xmm);
  v19 = (float)((float)(v9 - a2) * 0.16666667) / v14;
  v20 = (float)((float)(v9 - a3) * 0.16666667) / v14;
  if ( v18 >= 0.00000023841858 )
  {
    v22 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2 - v9)) & _xmm);
    if ( v22 >= 0.00000023841858 )
      v21 = (float)(v19 + 0.66666669) - v17;
    else
      v21 = (float)(v17 + 0.33333334) - v20;
  }
  else
  {
    v21 = v20 - v19;
  }
  *v6 = v21;
  if ( v21 >= 0.0 )
  {
    if ( v21 <= 1.0 )
      return;
    v23 = v21 - 1.0;
  }
  else
  {
    v23 = v21 + 1.0;
  }
  *v6 = v23;
}
