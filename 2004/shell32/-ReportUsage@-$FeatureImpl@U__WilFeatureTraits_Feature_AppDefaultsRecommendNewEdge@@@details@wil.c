/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180284D70
 * Callers:
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180284190 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180283890 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewE.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(
        volatile signed __int32 *a1,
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
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v7);
    v7 = v5;
  }
  v8 = 0;
  v9 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x137C542u,
    ((unsigned int)v5 >> 8) & 1,
    ((unsigned int)v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    v6,
    v3,
    1uLL);
}
