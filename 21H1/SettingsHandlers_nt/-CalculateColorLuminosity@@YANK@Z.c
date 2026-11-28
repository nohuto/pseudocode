/*
 * XREFs of ?CalculateColorLuminosity@@YANK@Z @ 0x18010F68C
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180110AC0 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     pow_0 @ 0x18023A166 (pow_0.c)
 */

double __fastcall CalculateColorLuminosity(int a1)
{
  double v2; // xmm7_8
  double v3; // xmm7_8
  double v4; // xmm6_8
  double v5; // xmm6_8
  double v6; // xmm0_8
  double v7; // xmm0_8

  v2 = (double)(unsigned __int8)a1 / 255.0;
  if ( v2 > 0.03928 )
    v3 = pow_0((v2 + 0.055) / 1.055, 2.4);
  else
    v3 = v2 / 12.92;
  v4 = (double)BYTE1(a1) / 255.0;
  if ( v4 > 0.03928 )
    v5 = pow_0((v4 + 0.055) / 1.055, 2.4);
  else
    v5 = v4 / 12.92;
  v6 = (double)BYTE2(a1) / 255.0;
  if ( v6 > 0.03928 )
    v7 = pow_0((v6 + 0.055) / 1.055, 2.4);
  else
    v7 = v6 / 12.92;
  return v5 * 0.7151999999999999 + v3 * 0.2126 + v7 * 0.0722;
}
