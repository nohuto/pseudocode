/*
 * XREFs of ?get_IsApplicable@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180067640
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006725C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  *a2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
