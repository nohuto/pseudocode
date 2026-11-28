/*
 * XREFs of _TlgWrite @ 0x1C0024B80
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00619F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00AFF28 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B190C (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C00B1A20 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryCreateFile @ 0x1C0123F80 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryHardLink @ 0x1C012B0C4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C012B350 (NtfsTelemetryCompression.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C012B5E0 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryEA @ 0x1C012D27C (NtfsTelemetryEA.c)
 *     EEL_EtwEventHandler @ 0x1C012FF60 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryDismountBegin @ 0x1C013545C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C013556C (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C014A0A8 (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C021F4F0 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C021F6A8 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C021FAC8 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C021FED0 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C0220284 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0220390 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022049C (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0220538 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryTxf @ 0x1C0220610 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0220714 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C0220984 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0220BE8 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0220DE8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0221150 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfsOpenFile @ 0x1C024F6D0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025035C (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0251364 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C0256F00 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C025ADC8 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C025AE8C (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C025AF20 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C025B054 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C025B5D4 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C025BBDC (EdpEnforcementLog_FileRequiresEncryption.c)
 *     LookUpTableFlushComplete @ 0x1C025C680 (LookUpTableFlushComplete.c)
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
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
