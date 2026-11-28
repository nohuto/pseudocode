/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C0029090 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C0060454 (EfspCanOffloadCrypto.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C00659B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066834 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CC230 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1060 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryCompression @ 0x1C00FB2D0 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C00FDEB0 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCreateFile @ 0x1C0103E44 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01099F4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010E9E0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0114670 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetrySRATState @ 0x1C012BF04 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C012CCE8 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C012E584 (NtfsTelemetryEA.c)
 *     NtfsTelemetryTxf @ 0x1C0168600 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01697B4 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01698DC (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C0169A2C (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C017CCD0 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0253970 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0253B48 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0253F90 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedMount @ 0x1C0254420 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C02547F4 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C025491C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C02551E8 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0255318 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02553DC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02554D8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025577C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0255A14 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0255C38 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0255FC8 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02564F8 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0284AC0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C02866B4 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028B190 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028C178 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0290488 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0290554 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02905F0 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C029073C (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0290CB0 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0291294 (EdpEnforcementLog_FileRequiresEncryption.c)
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
