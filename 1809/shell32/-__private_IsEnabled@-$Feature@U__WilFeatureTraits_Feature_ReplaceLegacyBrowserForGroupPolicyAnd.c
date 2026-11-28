/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@wil@@SA_NXZ @ 0x1801217D0
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800BB72C (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18012004C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroup.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18012132C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAn.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::ReportUsageToService(v2);
  return v1;
}
