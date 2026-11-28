/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@QEAA_NXZ @ 0x18012A830
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180129854 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForG.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012A13C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMT.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::ReportUsage(
    a1,
    v2);
  return v2;
}
