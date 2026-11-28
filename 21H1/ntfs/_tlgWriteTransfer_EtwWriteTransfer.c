/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B46C
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C00296B4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C0060BB4 (EfspCanOffloadCrypto.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C0066114 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066F94 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CCD50 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1A80 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00F6F88 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00F9388 (NtfsTelemetryCompression.c)
 *     NtfsTelemetrySRATState @ 0x1C00FBFC0 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00FCD98 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C00FE644 (NtfsTelemetryEA.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012EC1C (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryCreateFile @ 0x1C014EA34 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0155AF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015EA5C (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryTxf @ 0x1C0167EA8 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C016903C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0169164 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C01692B4 (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C017CD20 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0255280 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0255458 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02558A0 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedMount @ 0x1C0255D30 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0256104 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C025622C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C0256AF8 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0256C28 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0256CEC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0256DE8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025708C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0257324 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0257548 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02578D8 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0257E08 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C02862A0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0287E94 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C970 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028D958 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0291C68 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0291D34 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0291DD0 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C0291F1C (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0292490 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0292A74 (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
