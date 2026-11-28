/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001F4FC
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800113E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001D094 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA-AW4wil_det.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_Banners>::ReportUsageToService(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-28h]
  int v3; // [rsp+38h] [rbp-20h] BYREF
  __int16 v4; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Banners>::GetCachedFeatureEnabledState(a1);
  LODWORD(v2) = 2;
  v3 = 2;
  BYTE4(v2) = 3;
  v4 = WORD2(v2);
  return ((__int64 (__fastcall *)(void *, __int64, int *, __int64, int, __int64, __int64))wil::details::ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data,
           682246LL,
           &v3,
           1LL,
           3,
           1LL,
           v2);
}
