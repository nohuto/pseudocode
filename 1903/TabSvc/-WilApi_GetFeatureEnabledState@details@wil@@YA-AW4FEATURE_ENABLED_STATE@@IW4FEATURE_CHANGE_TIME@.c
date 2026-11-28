/*
 * XREFs of ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18001A858
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18000CD40 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_2.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA-.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18001568C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800156F0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA-AW.c)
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
