/*
 * XREFs of ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800D5E68
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AdaptiveColor@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180034318 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AdaptiveColor@@@wil@@CA-AW4.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18003437C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180037F60 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CA-AW4wi.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180037FC4 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA-AW.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180049248 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@CA-AW4wil_de.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800492A8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_MeetNow_Selfhost@@@wil@@CA-.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180049310 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180050384 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HardwareKeyboardTextIntelligence@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180050470 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HardwareKeyboardTextIntellig.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18005FFE8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CA-AW4wil_det.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180060050 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800642E0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Fluency@@@wil@@CA-AW4wil_de.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180064FB0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006691C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180066980 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CA-.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180068294 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800682F0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@C.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006B548 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA-AW4.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006B5AC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA-AW4.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006CDB4 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@CA-AW4w.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006D660 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@w.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800702F8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_27694643@@@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180071DC8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@wil@@CA-A.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180071E30 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800735D0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wi.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180074F74 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@w.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180076DEC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTo.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800885CC (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@w.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OneCoreInputProfileManager@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18008CD3C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OneCoreInputProfileManager@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_GIPVIE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18008DF20 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_GIPVIE@@@wil@@CA-AW4wil_det.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180091D24 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180099B38 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestri.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180099BA0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA-AW4wi.c)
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
