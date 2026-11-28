/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B56E8
 * Callers:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x1800B56C0 (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     wistd::__function::__func__lambda_8a240698bec0d4381443dc6dceed9488__bool___cdecl(void)_::operator() @ 0x180371860 (wistd--__function--__func__lambda_8a240698bec0d4381443dc6dceed9488__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B5770 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@w.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCachedFeatureEnabledState();
  LOBYTE(v3) = 0;
  v4 = 2;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetFeaturePropertyCache'::`2'::data,
    0x10B3996u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    a2,
    1uLL);
}
