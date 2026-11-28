/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@PEBG@Z @ 0x180553A9C
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180553864 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x18055587C (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x18055592C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180556158 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180553BAC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(__int64 a1, int a2, const WCHAR *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  bool v8; // al
  __int16 v10; // [rsp+34h] [rbp-24h]
  int v11; // [rsp+38h] [rbp-20h] BYREF
  __int16 v12; // [rsp+3Ch] [rbp-1Ch]

  v3 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  v7 = v3 + 72LL * *(_QWORD *)(a1 + 24);
  while ( v3 != v7 )
  {
    if ( (`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetCachedFeatureEnabledState();
    v11 = 4;
    LOBYTE(v10) = 3;
    v12 = v10;
    wil_details_FeaturePropertyCache_ReportUsageToService(
      (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetFeaturePropertyCache'::`2'::data,
      0x1067B86u,
      (const struct FEATURE_LOGGED_TRAITS *)&v11,
      1u,
      0,
      1uLL);
    v8 = CompareStringOrdinal(*(LPCWCH *)(v3 + 8), -1, a3, -1, 1) == 2;
    if ( *(_DWORD *)v3 == a2 && v8 )
      return v3;
    v3 += 72LL;
  }
  return v6;
}
