/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180018E04
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180018A6C (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1804D77A0 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180018E80 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CA-.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetCachedFeatureEnabledState();
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetFeaturePropertyCache'::`2'::data,
           13686160LL,
           &v5,
           1LL,
           a2,
           1LL);
}
