/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180019E1C
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180019D68 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180555A4C (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180019794 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CA-.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetCachedFeatureEnabledState(a1);
  BYTE4(v4) = 3;
  LODWORD(v4) = 0;
  v5 = 0;
  v6 = WORD2(v4);
  return ((__int64 (__fastcall *)(void *, __int64, int *, __int64, _DWORD, __int64, __int64))wil_details_FeaturePropertyCache_ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetFeaturePropertyCache'::`2'::data,
           13686160LL,
           &v5,
           1LL,
           a2,
           1LL,
           v4);
}
