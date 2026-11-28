/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800C03E8
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BECE8 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C05D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@detai.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C0488 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@A.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::__private_IsEnabled(_DWORD *a1)
{
  unsigned int v2; // r8d
  bool v3; // bl
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  int v6; // [rsp+70h] [rbp+30h] BYREF
  __int16 v7; // [rsp+74h] [rbp+34h]
  char v8; // [rsp+78h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = *a1;
  v3 = (v5 & 8) != 0;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::GetCachedFeatureEnabledState(a1, &v8);
    v2 = v5;
  }
  v6 = 0;
  BYTE4(v5) = 1;
  v7 = WORD2(v5);
  LODWORD(v5) = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x1ADDAF7u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    0);
  return v3;
}
