/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772@@@details@wil@@QEAA_NXZ @ 0x1801D4478
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D36DC (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D3FC4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToas.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D415C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_254.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_25414772>::ReportUsage(
    a1,
    v2,
    v3);
  return v2;
}
