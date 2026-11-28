/*
 * XREFs of ?_CalculateLuminosity@@YANK@Z @ 0x18043BCF4
 * Callers:
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18043BC1C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 * Callees:
 *     ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x18043BD74 (-_ConvertRGBValueToLinearizedValue@@YANN@Z.c)
 */

long double __fastcall _CalculateLuminosity(unsigned int clr)
{
  long double v2; // xmm6_8
  long double v3; // xmm6_8

  v2 = _ConvertRGBValueToLinearizedValue((double)BYTE1(clr)) * 0.7151999999999999;
  v3 = v2 + _ConvertRGBValueToLinearizedValue((double)(unsigned __int8)clr) * 0.2126;
  return v3 + _ConvertRGBValueToLinearizedValue((double)BYTE2(clr)) * 0.0722;
}
