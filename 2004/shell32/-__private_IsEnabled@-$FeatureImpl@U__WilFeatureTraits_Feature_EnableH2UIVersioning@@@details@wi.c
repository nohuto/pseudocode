/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAA_NXZ @ 0x180125708
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802C3478 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012514C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801255E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAAX.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::ReportUsage(a1, v2);
  return v2;
}
