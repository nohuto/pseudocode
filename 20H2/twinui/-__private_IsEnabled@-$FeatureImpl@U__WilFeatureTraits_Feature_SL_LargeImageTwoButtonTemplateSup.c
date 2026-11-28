/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QEAA_NXZ @ 0x1803A36DC
 * Callers:
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x18039F538 (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18039C2E0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTe.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18039EBA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@d.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::ReportUsage(a1, v2, v3);
  return v2;
}
