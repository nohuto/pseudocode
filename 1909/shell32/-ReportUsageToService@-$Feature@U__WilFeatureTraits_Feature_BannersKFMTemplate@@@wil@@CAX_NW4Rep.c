/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180551594
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x18055114C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180551358 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@wil@@CA.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsageToService(__int64 a1)
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetCachedFeatureEnabledState(a1);
  v2 = 4;
  LOBYTE(v1) = 3;
  v3 = v1;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetFeaturePropertyCache'::`2'::data,
    0xD73A3Fu,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    1u,
    3u,
    1uLL);
}
