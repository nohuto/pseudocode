/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180124EC4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180124368 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSe.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801240B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012458C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::ReportUsage(a1, v2);
  return v2;
}
