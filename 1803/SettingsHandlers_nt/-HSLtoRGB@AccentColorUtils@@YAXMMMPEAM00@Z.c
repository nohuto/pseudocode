/*
 * XREFs of ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x18025E1CC
 * Callers:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18025E154 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 * Callees:
 *     ?RGBFromHue@AccentColorUtils@@YAMMMM@Z @ 0x18025E488 (-RGBFromHue@AccentColorUtils@@YAMMMM@Z.c)
 */

void __fastcall AccentColorUtils::HSLtoRGB(AccentColorUtils *this, float a2, float a3, float a4, float *a5, float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v9; // xmm8_4
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm0_4
  float *v13; // r9
  AccentColorUtils *v14; // rcx
  float v15; // xmm5_4
  AccentColorUtils *v16; // rcx

  v9 = v7;
  v10 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2 - 0.0)) & _xmm);
  if ( v10 >= 0.00000023841858 )
  {
    if ( a3 > 0.5 )
      v11 = (float)(a2 + a3) - (float)(a2 * a3);
    else
      v11 = (float)(a2 + 1.0) * a3;
    v12 = AccentColorUtils::RGBFromHue(this, v11, v7 + 0.33333334, a4);
    *v13 = v12;
    *a5 = AccentColorUtils::RGBFromHue(v14, v11, v9, a4);
    *a6 = AccentColorUtils::RGBFromHue(v16, v11, v9 - v15, a4);
  }
  else
  {
    *v6 = a3;
    *a6 = a3;
    *a5 = a3;
  }
}
