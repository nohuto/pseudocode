/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x18051E17C
 * Callers:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1800CBE94 (-ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18051DD00 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementF.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18051E054 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::ReportUsage(a1, v2, v3);
  return v2;
}
