/*
 * XREFs of _TlgWrite @ 0x1C00017AC
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00A3C0C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00A5554 (NtfsTelemetryNamedStreams.c)
 *     EEL_EtwEventHandler @ 0x1C00A5A40 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C00A5C44 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryHardLink @ 0x1C00AD750 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00ADED0 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryCompression @ 0x1C00B0144 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryEA @ 0x1C00B2048 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCreateFile @ 0x1C01134A4 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryMount @ 0x1C0139A38 (NtfsTelemetryMount.c)
 *     NtfsTelemetryTxf @ 0x1C013B7F4 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01F72A4 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01F745C (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01F7874 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01F7988 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C01F7AB8 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C01F7EA4 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C01F8238 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01F8344 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01F8450 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01F84EC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01F85C4 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01F8820 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F8A74 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F8C70 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01F8FC4 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfsOpenFile @ 0x1C02256B0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0226210 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0226FE0 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspClipSpDecryptFek @ 0x1C022BCD8 (EfspClipSpDecryptFek.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C022F8C0 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C022F984 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C022FA18 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C022FB4C (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02300C8 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C02306C8 (EdpEnforcementLog_FileRequiresEncryption.c)
 *     LookUpTableFlushComplete @ 0x1C02310FC (LookUpTableFlushComplete.c)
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
