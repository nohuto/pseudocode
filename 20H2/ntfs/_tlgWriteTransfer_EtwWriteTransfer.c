/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C00291C4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C00605E4 (EfspCanOffloadCrypto.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C0065B44 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00669C4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CD2A0 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D2114 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00F64F4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00FA3A0 (NtfsTelemetryCompression.c)
 *     NtfsTelemetrySRATState @ 0x1C0112CF4 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0113AD8 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C0115374 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCreateFile @ 0x1C014F294 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0154E44 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0159E48 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015F700 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryTxf @ 0x1C0164618 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01657CC (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01658F4 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C0165A44 (NtfsTelemetryMount.c)
 *     EEL_EtwEventHandler @ 0x1C0179520 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0254BF0 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0254DC8 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0255210 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedMount @ 0x1C02556A0 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0255A74 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C0255B9C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C0256468 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0256598 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C025665C (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0256758 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C02569FC (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0256C94 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0256EB8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0257248 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0257778 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0285D40 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02869D8 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0287934 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C410 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028C5FC (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028D3F8 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C0291708 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C02917D4 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C0291870 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02919BC (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0291F30 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C0292514 (EdpEnforcementLog_FileRequiresEncryption.c)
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
