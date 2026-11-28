/*
 * XREFs of _TlgWrite @ 0x1C0001DD4
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002D614 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C005B734 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0060F78 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B0AB4 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00B2FB0 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00B3BF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00B54DC (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B9904 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C01000D4 (NtfsTelemetryEA.c)
 *     NtfsTelemetrySRATState @ 0x1C0100520 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C011AB48 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryCompression @ 0x1C013B0A0 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryCreateFile @ 0x1C013FED8 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0152240 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0153C68 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryMount @ 0x1C0156930 (NtfsTelemetryMount.c)
 *     NtfsTelemetryTxf @ 0x1C015AFAC (NtfsTelemetryTxf.c)
 *     EEL_EtwEventHandler @ 0x1C015B310 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0229E00 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0229FD4 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C022A41C (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C022A83C (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C022AC14 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C022AD3C (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022AE64 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C022AF20 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C022B014 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C022B2B4 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C022B548 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C022B768 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C022BAF4 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfsOpenFile @ 0x1C0259FC0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C025BC14 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02606A8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C0261650 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C026528C (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C0265350 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02653E4 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C0265518 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0265A98 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02660A0 (EdpEnforcementLog_FileRequiresEncryption.c)
 *     LookUpTableFlushComplete @ 0x1C0266AA4 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *(unsigned __int8 *)pEventMetadata << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  *((_DWORD *)pData + 2) = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
