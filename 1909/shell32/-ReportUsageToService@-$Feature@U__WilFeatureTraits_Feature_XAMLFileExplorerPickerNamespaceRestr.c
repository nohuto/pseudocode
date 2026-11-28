/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800DA410
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1800DA2D4 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800DA490 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamesp.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsageToService()
{
  __int16 v0; // [rsp+34h] [rbp-24h]
  int v1; // [rsp+38h] [rbp-20h] BYREF
  __int16 v2; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetCachedFeatureEnabledState();
  LOBYTE(v0) = 3;
  v1 = 0;
  v2 = v0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetFeaturePropertyCache'::`2'::data,
    0xDB08F3u,
    (const struct FEATURE_LOGGED_TRAITS *)&v1,
    1u,
    3u,
    1uLL);
}
