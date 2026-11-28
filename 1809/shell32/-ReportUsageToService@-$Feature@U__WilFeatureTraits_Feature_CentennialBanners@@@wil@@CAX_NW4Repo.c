/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054D098
 * Callers:
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x18054CC30 (-ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z.c)
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x18054CCD0 (-ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z.c)
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x18054CE10 (-GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x18054D1A0 (-SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18054CEE8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA-.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsageToService(__int64 a1)
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v1) = 3;
  v2 = 0;
  v3 = v1;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data,
    0xCADC20u,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    1,
    3,
    1uLL);
}
