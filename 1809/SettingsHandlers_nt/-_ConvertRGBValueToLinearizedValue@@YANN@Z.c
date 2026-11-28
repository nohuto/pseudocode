/*
 * XREFs of ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x1802528D8
 * Callers:
 *     ?_CalculateLuminosity@@YANK@Z @ 0x180252858 (-_CalculateLuminosity@@YANK@Z.c)
 * Callees:
 *     pow_0 @ 0x180081BD2 (pow_0.c)
 */

double __fastcall _ConvertRGBValueToLinearizedValue(double a1)
{
  double v1; // xmm2_8

  v1 = a1 / 255.0;
  if ( a1 / 255.0 > 0.03928 )
    return pow_0((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
