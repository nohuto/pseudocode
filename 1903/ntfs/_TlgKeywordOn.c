/*
 * XREFs of _TlgKeywordOn @ 0x1C0022708
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002DAA4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C005BCF4 (EfspCanOffloadCrypto.c)
 *     TraceLoggingProviderEnabled @ 0x1C0061218 (TraceLoggingProviderEnabled.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0061538 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00B05B4 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00B2A14 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00C9B14 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryCompression @ 0x1C0126478 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryEA @ 0x1C0130338 (NtfsTelemetryEA.c)
 *     NtfsTelemetrySRATState @ 0x1C0130784 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01318CC (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C013316C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryCreateFile @ 0x1C013D8D4 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C014D8D0 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0150D90 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01527B8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryMount @ 0x1C0155480 (NtfsTelemetryMount.c)
 *     NtfsTelemetryTxf @ 0x1C0159AFC (NtfsTelemetryTxf.c)
 *     NtfsTelemetryCompactFrs @ 0x1C022A570 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C022A744 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C022AB8C (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C022AFAC (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryPinFile @ 0x1C022B384 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C022B4AC (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C022B5D4 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C022B690 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C022B784 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C022BA24 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C022BCB8 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C022BED8 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C022C264 (NtfsTelemetryVolumeInfoCritical.c)
 *     EfsOpenFile @ 0x1C025A600 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C025B2B0 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C025C254 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0260CE8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C0261C90 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C026225C (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C026278C (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02660D8 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C02670E4 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  BOOLEAN v2; // r8

  v2 = 0;
  if ( !keyword
    || (keyword & *((_QWORD *)hProvider + 2)) != 0
    && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3) )
  {
    return 1;
  }
  return v2;
}
