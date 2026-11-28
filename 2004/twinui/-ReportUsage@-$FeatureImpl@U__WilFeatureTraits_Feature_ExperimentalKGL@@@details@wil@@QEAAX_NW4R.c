/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180047468
 * Callers:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x1800473D4 (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180022144 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@detail.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18004A3A8 (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCac.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExperimentalKGL>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        char a3,
        ...)
{
  __int64 v3; // r8
  int v5; // edi
  int v6; // [rsp+70h] [rbp+20h] BYREF
  __int16 v7; // [rsp+74h] [rbp+24h]
  int v8; // [rsp+80h] [rbp+30h] BYREF
  __int64 v9; // [rsp+88h] [rbp+38h] BYREF
  va_list va; // [rsp+88h] [rbp+38h]
  va_list va1; // [rsp+90h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  LOBYTE(v8) = a3;
  LODWORD(v3) = *a1;
  v5 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v3 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExperimentalKGL>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)va);
    v9 = v3;
  }
  v8 = 3;
  BYTE4(v9) = 0;
  v6 = 0;
  v7 = WORD2(v9);
  LODWORD(v9) = 0;
  if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(
                       a1 + 2,
                       9206638LL,
                       ((unsigned int)v3 >> 8) & 1,
                       ((unsigned int)v3 >> 9) & 1,
                       4 * (v5 ^ 1u) + 2,
                       0) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x8C7B6Eu,
        (const struct FEATURE_LOGGED_TRAITS *)&v6,
        0LL,
        v5,
        (const enum wil_ReportingKind *)&v8,
        0LL,
        0,
        1uLL);
  }
}
