/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008A6CC
 * Callers:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18008A69C (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     wistd::__function::__func__lambda_78d9b0409e9f178725edeb6212aaf7b4__bool___cdecl(void)_::operator() @ 0x1803A4830 (wistd--__function--__func__lambda_78d9b0409e9f178725edeb6212aaf7b4__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18008A78C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
        int *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r8d
  unsigned int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v4 = v7;
  }
  v9 = 0;
  v8 = 2;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x10B3996u,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    v6,
    v3,
    1uLL);
}
