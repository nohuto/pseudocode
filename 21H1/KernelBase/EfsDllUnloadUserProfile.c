/*
 * XREFs of EfsDllUnloadUserProfile @ 0x180077FC0
 * Callers:
 *     api_ms_win_core_com_private_l1_3_0_CoGetCallState @ 0x1800901D0 (api_ms_win_core_com_private_l1_3_0_CoGetCallState.c)
 *     ext_ms_win_devmgmt_dm_l1_1_2_DMCSP_DevDetail_GetCommercializationOperator @ 0x1800901F0 (ext_ms_win_devmgmt_dm_l1_1_2_DMCSP_DevDetail_GetCommercializationOperator.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x180090210 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent @ 0x180090220 (ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x180090240 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     api_ms_win_appmodel_runtime_internal_l1_1_7_GetPackageInfo3 @ 0x180090260 (api_ms_win_appmodel_runtime_internal_l1_1_7_GetPackageInfo3.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x1800902A0 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x1800902C0 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x1800902F0 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x180090310 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_mf_pal_l2_1_1_MFDisableImageExport @ 0x180090350 (ext_ms_mf_pal_l2_1_1_MFDisableImageExport.c)
 *     api_ms_win_core_perfcounters_l1_1_0_PcwIsNotifierAlive @ 0x180090370 (api_ms_win_core_perfcounters_l1_1_0_PcwIsNotifierAlive.c)
 *     api_ms_win_core_perfcounters_l1_1_0_PerfDecrementULongCounterValue @ 0x180090390 (api_ms_win_core_perfcounters_l1_1_0_PerfDecrementULongCounterValue.c)
 *     api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification @ 0x1800903D0 (api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification.c)
 *     api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion @ 0x1800903F0 (api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x180090410 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext @ 0x180090450 (ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x1800904A0 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister @ 0x1800904E0 (ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x180090500 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName @ 0x180090520 (ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x180090540 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x180090580 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x1800905C0 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x1800905E0 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_ci_management_l1_1_1_ManageCI_ParsePolicy @ 0x180090600 (ext_ms_win_ci_management_l1_1_1_ManageCI_ParsePolicy.c)
 *     ext_ms_win_audiocore_spatial_l1_1_0_GetHrtfMinFrameCount @ 0x180090620 (ext_ms_win_audiocore_spatial_l1_1_0_GetHrtfMinFrameCount.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x180090640 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x180090670 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_1_PdhRemoveCounter @ 0x180090690 (ext_ms_win_eventing_pdh_l1_1_1_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x1800906B0 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_hyperv_compute_l1_2_1_HcsGetOperationId @ 0x1800906D0 (ext_ms_win_hyperv_compute_l1_2_1_HcsGetOperationId.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x1800906F0 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x180090720 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x180090760 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_sensors_utilities_private_l1_1_3_IsKeyPresentInPropertyList @ 0x180090780 (ext_ms_win_sensors_utilities_private_l1_1_3_IsKeyPresentInPropertyList.c)
 *     ext_ms_win_shell_fileplaceholder_l1_1_0_FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800907A0 (ext_ms_win_shell_fileplaceholder_l1_1_0_FECommon_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x1800907C0 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x1800907E0 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_2_GetImmersiveUserColorSetPreference @ 0x180090800 (ext_ms_win_uxtheme_themes_l1_1_2_GetImmersiveUserColorSetPreference.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
