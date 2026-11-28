/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180555AF8
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x180553E18 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180553690 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BannersRegistryTesting@@@wil.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::ReportUsageToService(__int64 a1)
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v1) = 3;
  v2 = 1;
  v3 = v1;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_BannersRegistryTesting>::GetFeaturePropertyCache'::`2'::data,
    0x11EEBABu,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    0,
    3u,
    1uLL);
}
