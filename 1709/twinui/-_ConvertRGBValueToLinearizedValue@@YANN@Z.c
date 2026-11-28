/*
 * XREFs of ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x18049A020
 * Callers:
 *     ?_CalculateLuminosity@@YANK@Z @ 0x180499FA8 (-_CalculateLuminosity@@YANK@Z.c)
 * Callees:
 *     pow_0 @ 0x1800FCA58 (pow_0.c)
 */

double __fastcall _ConvertRGBValueToLinearizedValue(long double rgbVal)
{
  double v1; // xmm2_8

  v1 = rgbVal / 255.0;
  if ( rgbVal / 255.0 > 0.03928 )
    return pow_0((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
