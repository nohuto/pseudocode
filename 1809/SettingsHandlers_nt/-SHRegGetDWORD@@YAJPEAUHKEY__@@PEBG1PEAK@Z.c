/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002F2CC (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?GetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180058AD0 (-GetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAPEAUIIn.c)
 *     ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18005D930 (-GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x180069BEC (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18006B83C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BB0D0 (-GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C7C00 (-GetNamedValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C83E4 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E5AE0 (-GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800EB0F0 (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FA954 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180103918 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ @ 0x18017479C (-IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180195828 (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18019E1C0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019FC8C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A0974 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A34C4 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801B892C (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B8B20 (-GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable.c)
 *     ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BA190 (-GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsApplicable@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801BA320 (-get_IsApplicable@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BD2C0 (-GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BF5D0 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801C01BC (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C0440 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C53D0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5520 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C7B14 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801DB370 (-get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DEBB0 (-GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DEE70 (-GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAA_NXZ @ 0x1801E61E0 (-GetValue@PowerMode@ContinuumSetting@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8180 (-get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801E82A0 (-get_IsEnabled@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801FFE7C (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     SHRegGetUSDWORDW @ 0x1802118E8 (SHRegGetUSDWORDW.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18025D9BC (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x18025DC08 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
