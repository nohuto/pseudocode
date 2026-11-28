/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128@@@details@wil@@QEAA_NXZ @ 0x18011E434
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180009CBC (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011DE98 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDev.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011E360 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128>::ReportUsage(a1, v2);
  return v2;
}
