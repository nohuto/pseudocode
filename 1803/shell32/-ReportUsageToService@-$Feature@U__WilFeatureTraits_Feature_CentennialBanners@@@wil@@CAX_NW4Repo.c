/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D1354
 * Callers:
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x1804D0ED0 (-ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z.c)
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x1804D0F60 (-ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z.c)
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x1804D1080 (-GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x1804D1450 (-SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1804D1150 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA-.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(__int64 a1)
{
  __int64 v1; // [rsp+20h] [rbp-38h]
  __int16 v2; // [rsp+34h] [rbp-24h]
  int v3; // [rsp+38h] [rbp-20h] BYREF
  __int16 v4; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v2) = 3;
  v3 = 0;
  v4 = v2;
  LODWORD(v1) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data,
    0xCADC20u,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    1u,
    v1,
    1uLL);
}
