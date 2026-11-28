/*
 * XREFs of ?RuntimeClassInitialize@StorageProviderBanners@@QEAAJXZ @ 0x18054EDD8
 * Callers:
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18054E290 (--$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18054EBA8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA-.c)
 */

__int64 __fastcall StorageProviderBanners::RuntimeClassInitialize(StorageProviderBanners *this)
{
  __int16 v2; // [rsp+34h] [rbp-24h]
  int v3; // [rsp+38h] [rbp-20h] BYREF
  __int16 v4; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetCachedFeatureEnabledState((__int64)this);
  LOBYTE(v2) = 3;
  v3 = 0;
  v4 = v2;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data,
    0xCADC20u,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    1u,
    3u,
    1uLL);
  return 0LL;
}
