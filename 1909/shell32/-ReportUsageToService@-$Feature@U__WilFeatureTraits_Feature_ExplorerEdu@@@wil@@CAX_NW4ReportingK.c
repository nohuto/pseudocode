/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB43C
 * Callers:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800CB230 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB6CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CA-AW4wil.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsageToService()
{
  __int16 v0; // [rsp+34h] [rbp-24h]
  int v1; // [rsp+38h] [rbp-20h] BYREF
  __int16 v2; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetCachedFeatureEnabledState();
  LOBYTE(v0) = 3;
  v1 = 0;
  v2 = v0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data,
    0x6182D3u,
    (const struct FEATURE_LOGGED_TRAITS *)&v1,
    1u,
    3u,
    1uLL);
}
