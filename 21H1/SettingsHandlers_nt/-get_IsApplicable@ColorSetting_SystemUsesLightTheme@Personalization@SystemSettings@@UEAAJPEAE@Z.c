/*
 * XREFs of ?get_IsApplicable@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180112B80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180113870 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    a2);
  *v2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
