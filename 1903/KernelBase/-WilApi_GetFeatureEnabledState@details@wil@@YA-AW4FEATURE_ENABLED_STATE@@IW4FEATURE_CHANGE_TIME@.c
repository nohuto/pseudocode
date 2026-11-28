/*
 * XREFs of ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18005FE50
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D118 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AllowFullTrustUWP@@@wil@@CA-.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWithVAILProxy@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18005D1E0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DeployCentennialAppsOnWCOSWi.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18005FDEC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WldpDeveloperMode@@@wil@@CA.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18008E95C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800EAFDC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WCOSDeveloperMode@@@wil@@CA.c)
 * Callees:
 *     <none>
 */

enum FEATURE_ENABLED_STATE (*__fastcall wil::details::WilApi_GetFeatureEnabledState(
        wil::details *this,
        __int64 a2,
        __int64 a3))(unsigned int, enum FEATURE_CHANGE_TIME)
{
  enum FEATURE_ENABLED_STATE (*result)(unsigned int, enum FEATURE_CHANGE_TIME); // rax

  result = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState )
    return (enum FEATURE_ENABLED_STATE (*)(unsigned int, enum FEATURE_CHANGE_TIME))((__int64 (__fastcall *)(wil::details *, __int64, __int64))result)(
                                                                                     this,
                                                                                     a2,
                                                                                     a3);
  result = g_wil_details_apiGetFeatureEnabledState;
  if ( g_wil_details_apiGetFeatureEnabledState )
    return (enum FEATURE_ENABLED_STATE (*)(unsigned int, enum FEATURE_CHANGE_TIME))((__int64 (__fastcall *)(wil::details *, __int64, __int64))result)(
                                                                                     this,
                                                                                     a2,
                                                                                     a3);
  return result;
}
