/*
 * XREFs of ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x180178470
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180158920 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159C60 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015A230 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015C4E0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     GetInterpolatedAccentVariants @ 0x180226004 (GetInterpolatedAccentVariants.c)
 * Callees:
 *     ?RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x1801784D0 (-RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z.c)
 */

void __fastcall AccentColorUtils::RGBtoHSL(AccentColorUtils *this, __int64 a2, float *a3, float *a4)
{
  float *v4; // [rsp+30h] [rbp-8h]

  AccentColorUtils::RGBtoHSL(
    this,
    (float)((unsigned __int16)this >> 8) / 255.0,
    (float)BYTE2(this) / 255.0,
    255.0,
    a3,
    a4,
    v4);
}
