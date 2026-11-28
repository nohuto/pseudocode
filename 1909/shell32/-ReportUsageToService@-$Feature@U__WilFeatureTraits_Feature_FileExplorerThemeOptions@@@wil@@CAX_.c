/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004EB40
 * Callers:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18004EB18 (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     wistd::__function::__func__lambda_8a240698bec0d4381443dc6dceed9488__bool___cdecl(void)_::operator() @ 0x180371070 (wistd--__function--__func__lambda_8a240698bec0d4381443dc6dceed9488__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18004EBC8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@w.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCachedFeatureEnabledState();
  LODWORD(v4) = 2;
  BYTE4(v4) = 0;
  v5 = 2;
  v6 = WORD2(v4);
  return ((__int64 (__fastcall *)(void *, __int64, int *, _QWORD, _DWORD, __int64, __int64))wil_details_FeaturePropertyCache_ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetFeaturePropertyCache'::`2'::data,
           17512854LL,
           &v5,
           0LL,
           a2,
           1LL,
           v4);
}
