/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803C9904
 * Callers:
 *     ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x1803C9600 (-PopulateFolder@CFilePlaceholder@@UEAAJXZ.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804228E0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803C888C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService(__int64 a1)
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v1) = 3;
  v3 = v1;
  v2 = 3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetFeaturePropertyCache'::`2'::data,
    0xA2788Eu,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    1,
    3,
    1uLL);
}
