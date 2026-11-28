/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800869A4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180086A38 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@d.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800868B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@w.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::ReportUsage(
        volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  __int64 v3; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF
  char v5; // [rsp+4Ch] [rbp-1Ch]

  v1 = *a1;
  if ( (*a1 & 2) == 0 )
  {
    v3 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v3);
    v1 = v3;
  }
  v5 = 3;
  v4 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x142D82Cu,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    0,
    1uLL);
}
