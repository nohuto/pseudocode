/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462@@@details@wil@@QEAA_NXZ @ 0x1800C2728
 * Callers:
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803261B0 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C2500 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C2694 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462@@@detai.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XAMLFilePicker_31554462>::ReportUsage(a1, v2, v3);
  return v2;
}
