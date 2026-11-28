/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B78A8
 * Callers:
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800B6EF0 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     wistd::__function::__func__lambda_9b67e22338998df9d77835bb9d16e112__bool___cdecl(void)_::operator() @ 0x180371090 (wistd--__function--__func__lambda_9b67e22338998df9d77835bb9d16e112__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B5AF8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSepara.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetFeaturePropertyCache'::`2'::data,
    0x11E9204u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    a2,
    1uLL);
}
