/*
 * XREFs of ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180555A4C
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180019D68 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180019E1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannerOpportunity@@@wil@@CAX_NW4Repo.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(__int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // rcx

  v1 = a1;
  wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsageToService(a1, 0);
  return wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsageToService(v2, v1);
}
