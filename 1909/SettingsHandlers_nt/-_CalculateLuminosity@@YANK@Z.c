/*
 * XREFs of ?_CalculateLuminosity@@YANK@Z @ 0x180223FB8
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159C60 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x180224038 (-_ConvertRGBValueToLinearizedValue@@YANN@Z.c)
 */

double __fastcall _CalculateLuminosity(int a1)
{
  double v2; // xmm6_8
  double v3; // xmm6_8

  v2 = _ConvertRGBValueToLinearizedValue((double)BYTE1(a1)) * 0.7151999999999999;
  v3 = v2 + _ConvertRGBValueToLinearizedValue((double)(unsigned __int8)a1) * 0.2126;
  return v3 + _ConvertRGBValueToLinearizedValue((double)BYTE2(a1)) * 0.0722;
}
