/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180093B6C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180094118 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementD.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014A7C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@d.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180093E4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@detail.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::__private_IsEnabled(_DWORD *a1)
{
  unsigned int v2; // r8d
  bool v3; // bl
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  int v6; // [rsp+70h] [rbp+30h] BYREF
  __int16 v7; // [rsp+74h] [rbp+34h]
  char v8; // [rsp+78h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = *a1;
  v3 = (v5 & 8) != 0;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v2 = v5;
  }
  v6 = 0;
  BYTE4(v5) = 1;
  v7 = WORD2(v5);
  LODWORD(v5) = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x16B553Eu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    0);
  return v3;
}
