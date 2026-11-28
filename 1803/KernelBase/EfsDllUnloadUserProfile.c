/*
 * XREFs of EfsDllUnloadUserProfile @ 0x18006B7E0
 * Callers:
 *     ext_ms_win_devmgmt_policy_l1_1_2_PolicyManager_GetPolicy @ 0x18007C590 (ext_ms_win_devmgmt_policy_l1_1_2_PolicyManager_GetPolicy.c)
 *     ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent @ 0x18007C5B0 (ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x18007C5F0 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x18007C610 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x18007C630 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x18007C660 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x18007C680 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x18007C6A0 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x18007C6C0 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x18007C6D0 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x18007C700 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext @ 0x18007C730 (ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x18007C780 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x18007C7E0 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName @ 0x18007C800 (ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x18007C820 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x18007C840 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x18007C860 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     api_ms_win_stateseparation_helpers_l1_1_0_GetRegistryValueWithFallbackW @ 0x18007C880 (api_ms_win_stateseparation_helpers_l1_1_0_GetRegistryValueWithFallbackW.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x18007C8A0 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x18007C8C0 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x18007C8E0 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x18007C900 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x18007C920 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x18007C940 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter @ 0x18007C960 (ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x18007C980 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_ntuser_window_l1_1_4_GetPropW @ 0x18007C9A0 (ext_ms_win_ntuser_window_l1_1_4_GetPropW.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x18007C9C0 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x18007C9E0 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_resources_languageoverlay_l1_1_0_IsLanguageOverlayBlockedByPolicy @ 0x18007CA20 (ext_ms_win_resources_languageoverlay_l1_1_0_IsLanguageOverlayBlockedByPolicy.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x18007CA30 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_sensors_utilities_private_l1_1_2_IsKeyPresentInPropertyList @ 0x18007CA50 (ext_ms_win_sensors_utilities_private_l1_1_2_IsKeyPresentInPropertyList.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18007CA60 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath @ 0x18007CA80 (ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x18007CAA0 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x18007CAC0 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x18007CAE0 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
