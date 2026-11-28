/*
 * XREFs of _alloca_probe @ 0x1800A0E10
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180010018 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x180037150 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1800372FC (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004CBE0 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1800810C0 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x1800AA24C (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x1800ABF10 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800AC2D0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800AD4A4 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1800AE360 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1800B0500 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800BFD8C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800C59F0 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800D2FD4 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D47F4 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800E95A0 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010870C (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801215C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180182A34 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801C258C (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801F6160 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020B018 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x18021CBC0 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x1802268D0 (IsTimeZoneAutoUpdateEnabled.c)
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022B7E0 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 < StackLimit );
  }
  return result;
}
