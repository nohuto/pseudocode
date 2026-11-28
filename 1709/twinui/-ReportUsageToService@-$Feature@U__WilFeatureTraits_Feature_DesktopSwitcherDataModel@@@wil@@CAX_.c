/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E5FF4
 * Callers:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@2@@details@wil@@SA_NXZ @ 0x1802E5FDC (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@V-$.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1802E5F0C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopSwitcherDataModel@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 0;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSwitcherDataModel>::GetFeaturePropertyCache'::`2'::data,
    0x8C9E5Au,
    &loggedTraits,
    0,
    wil_ReportingKind_None);
}
