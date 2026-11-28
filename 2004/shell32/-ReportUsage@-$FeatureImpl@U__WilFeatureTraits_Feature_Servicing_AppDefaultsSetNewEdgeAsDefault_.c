/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180124630
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180124F04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAs.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801241C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSet.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  unsigned int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v5);
    v2 = v5;
  }
  v6 = 0;
  v7 = 2;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x17A131Eu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v4,
    0,
    1uLL);
}
