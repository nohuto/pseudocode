/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292@@@details@wil@@QEAA_NXZ @ 0x180122FAC
 * Callers:
 *     ?IsPublisherProtected@@YA_NPEBG@Z @ 0x18012220C (-IsPublisherProtected@@YA_NPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180121B6C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeF.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012269C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292@@@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = (v4 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36795292>::ReportUsage(a1, v2);
  return v2;
}
