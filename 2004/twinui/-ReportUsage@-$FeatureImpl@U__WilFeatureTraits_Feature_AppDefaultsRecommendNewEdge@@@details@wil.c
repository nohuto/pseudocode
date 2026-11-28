/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180246360
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x180244744 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800475BC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180244130 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewE.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  int v3; // edi
  volatile unsigned __int32 v5; // r8d
  int v6; // esi
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+54h] [rbp+Ch]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v3 = a3;
  v5 = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)va);
    v5 = v9;
  }
  LODWORD(v9) = 0;
  v7 = 0;
  BYTE4(v9) = 3;
  v8 = WORD2(v9);
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)(a1 + 2),
    20432194LL,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    v6,
    v3);
}
