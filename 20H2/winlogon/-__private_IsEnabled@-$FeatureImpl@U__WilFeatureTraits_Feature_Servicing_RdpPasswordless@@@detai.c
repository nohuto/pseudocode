/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@QEAA_NXZ @ 0x14003C604
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003C174 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordles.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14003C4A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RdpPasswordless>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RdpPasswordless>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RdpPasswordless>::ReportUsage(a1, v2, v3);
  return v2;
}
