/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180018844
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180017F10 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800188C4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA-AW4wil_det.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 wil::Feature<__WilFeatureTraits_Feature_Banners>::ReportUsageToService()
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Banners>::GetCachedFeatureEnabledState();
  v2 = 2;
  LOBYTE(v1) = 3;
  v3 = v1;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data,
           682246LL,
           &v2,
           1LL,
           3,
           1LL);
}
