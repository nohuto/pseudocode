/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457@@@wil@@SA_NXZ @ 0x180019318
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DE888 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180019184 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNot.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800192B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotificatio.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCPrivacyToastNotification_24203457>::ReportUsageToService(
    v2,
    v3,
    v4);
  return v1;
}
