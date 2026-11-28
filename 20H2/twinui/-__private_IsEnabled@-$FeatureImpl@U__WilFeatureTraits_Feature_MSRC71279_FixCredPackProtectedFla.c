/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage@@@details@wil@@QEAA_NXZ @ 0x1800C54E0
 * Callers:
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1802D5F24 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C52A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MSRC71279_FixCredPackPro.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C543C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage@@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSRC71279_FixCredPackProtectedFlagUsage>::ReportUsage(a1, v2, v3);
  return v2;
}
