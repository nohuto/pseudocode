/*
 * XREFs of ?RuntimeClassInitialize@StorageProviderBanners@@QEAAJXZ @ 0x18054D118
 * Callers:
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18054C5DC (--$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18054CEE8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialBanners@@@wil@@CA-.c)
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
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetFeaturePropertyCache'::`2'::data,
    0xCADC20u,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    1,
    3,
    1uLL);
  return 0LL;
}
