/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180253830
 * Callers:
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253A9C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18025BD20 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18025046C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CA-.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 0;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::GetFeaturePropertyCache'::`2'::data,
    0xA33F4Eu,
    &loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage);
}
