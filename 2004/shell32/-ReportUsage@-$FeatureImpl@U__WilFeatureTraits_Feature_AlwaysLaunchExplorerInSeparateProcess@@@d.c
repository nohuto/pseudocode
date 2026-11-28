/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180083874
 * Callers:
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x180082E80 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     wistd::__function::__func__lambda_65af1379f242fc155a049b356512b1ff__bool___cdecl(void)_::operator() @ 0x1803A4800 (wistd--__function--__func__lambda_65af1379f242fc155a049b356512b1ff__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180085C50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSe.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v7 = v5;
  }
  v8 = 0;
  v9 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x11E9204u,
    ((unsigned int)v5 >> 8) & 1,
    ((unsigned int)v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    v6,
    v3,
    1uLL);
}
