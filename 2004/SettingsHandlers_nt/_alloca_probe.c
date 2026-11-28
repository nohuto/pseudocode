/*
 * XREFs of _alloca_probe @ 0x18023BA30
 * Callers:
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x18000D7D0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18000DFC4 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180011480 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180011A14 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180012AA0 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1800186CC (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18001A48C (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18001AAC0 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18001BCA4 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800238E8 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180027E6C (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18005CAE0 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18007DCA4 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5270 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18014B554 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18019AA1C (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801BD01C (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801E3E70 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801E4E8C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x1801FB408 (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802108C4 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x18022246C (IsTimeZoneAutoUpdateEnabled.c)
 *     ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022EDC0 (-RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z.c)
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
