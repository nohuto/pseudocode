/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803DC1D8
 * Callers:
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D8340 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803D752C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistra.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 3;
  v4 = 3;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::GetFeaturePropertyCache'::`2'::data,
    0x816BC4u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    a2,
    1uLL);
}
