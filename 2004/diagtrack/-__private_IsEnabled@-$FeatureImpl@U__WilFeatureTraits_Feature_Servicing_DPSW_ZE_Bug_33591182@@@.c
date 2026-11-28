/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@QEAA_NXZ @ 0x18019FEB8
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019F5B4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3EF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019F398 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019FD6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::ReportUsage(a1, v2, v3);
  return v2;
}
