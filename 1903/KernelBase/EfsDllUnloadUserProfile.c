/*
 * XREFs of EfsDllUnloadUserProfile @ 0x180077340
 * Callers:
 *     api_ms_win_core_com_private_l1_3_0_CoGetCallState @ 0x18008BAB0 (api_ms_win_core_com_private_l1_3_0_CoGetCallState.c)
 *     ext_ms_win_devmgmt_policy_l1_1_2_PolicyManager_GetPolicy @ 0x18008BAD0 (ext_ms_win_devmgmt_policy_l1_1_2_PolicyManager_GetPolicy.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x18008BAF0 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent @ 0x18008BB00 (ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x18008BB20 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x18008BB60 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x18008BB80 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x18008BBB0 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x18008BBD0 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x18008BC10 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification @ 0x18008BC30 (api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification.c)
 *     api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion @ 0x18008BC50 (api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x18008BC70 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext @ 0x18008BCA0 (ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x18008BCE0 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister @ 0x18008BD40 (ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x18008BD60 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName @ 0x18008BD80 (ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x18008BDA0 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x18008BDE0 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x18008BE00 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     api_ms_win_stateseparation_helpers_l1_1_0_GetPersistedRegistryValueW @ 0x18008BE20 (api_ms_win_stateseparation_helpers_l1_1_0_GetPersistedRegistryValueW.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x18008BE40 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_ci_management_l1_1_0_ManageCI_GetSBCPTokensForPolicyID @ 0x18008BE60 (ext_ms_win_ci_management_l1_1_0_ManageCI_GetSBCPTokensForPolicyID.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x18008BE80 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x18008BEB0 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter @ 0x18008BED0 (ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x18008BEF0 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_ntuser_window_l1_1_4_GetPropW @ 0x18008BF10 (ext_ms_win_ntuser_window_l1_1_4_GetPropW.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x18008BF30 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x18008BF60 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_resources_languageoverlay_l1_1_1_IsLanguageOverlayBlockedByPolicy @ 0x18008BFA0 (ext_ms_win_resources_languageoverlay_l1_1_1_IsLanguageOverlayBlockedByPolicy.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x18008BFC0 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_sensors_utilities_private_l1_1_3_IsKeyPresentInPropertyList @ 0x18008BFE0 (ext_ms_win_sensors_utilities_private_l1_1_3_IsKeyPresentInPropertyList.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18008C000 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x18008C020 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x18008C040 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x18008C060 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
