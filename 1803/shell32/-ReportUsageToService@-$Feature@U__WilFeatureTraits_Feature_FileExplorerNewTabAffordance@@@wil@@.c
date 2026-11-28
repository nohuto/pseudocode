/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerNewTabAffordance@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180184A50
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003D908 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerNewTabAffordance@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18017D104 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerNewTabAffordance.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 1;
  v5 = 0;
  v6 = v4;
  LODWORD(v3) = a2;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::GetFeaturePropertyCache'::`2'::data,
    0xD49B03u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    v3,
    1uLL);
}
