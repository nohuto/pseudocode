/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180118E2C
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1805543F8 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180118C00 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerIni.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180118D50 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_PropagateBannerInitFailure_25703584>::ReportUsageToService(v2);
  return v1;
}
