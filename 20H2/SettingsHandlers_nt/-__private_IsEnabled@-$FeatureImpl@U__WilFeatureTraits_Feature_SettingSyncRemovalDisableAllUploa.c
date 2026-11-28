/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads@@@details@wil@@QEAA_NXZ @ 0x18021375C
 * Callers:
 *     IsRoamingEnabled @ 0x1802133E8 (IsRoamingEnabled.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004C9D0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180213AAC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingSyncRemovalDisabl.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::__private_IsEnabled(
        _DWORD *a1)
{
  unsigned int v2; // r8d
  bool v3; // bl
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  int v6; // [rsp+68h] [rbp+28h] BYREF
  __int16 v7; // [rsp+6Ch] [rbp+2Ch]
  char v8; // [rsp+70h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = *a1;
  v3 = (v5 & 8) != 0;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingSyncRemovalDisableAllUploadsAndDownloads>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v2 = v5;
  }
  LODWORD(v5) = 0;
  v6 = 0;
  BYTE4(v5) = 2;
  v7 = WORD2(v5);
  wil::details::ReportUsageToService(
    a1 + 2,
    0x1F7FE99u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    3);
  return v3;
}
