/*
 * XREFs of _alloca_probe @ 0x1800A1460
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800100C8 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18002C8B8 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18002CA64 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004D0B0 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180081780 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x1800AA65C (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x1800AC320 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800AC6E0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800AD8B4 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1800AE770 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1800B0A10 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800C0CCC (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800C6B6C (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800C9134 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800D645C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800E9E50 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801090EC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801222F0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180183894 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801C32BC (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801F708C (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18020BF08 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x18021DBE0 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x18022790C (IsTimeZoneAutoUpdateEnabled.c)
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022C820 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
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
