/*
 * XREFs of _TlgKeywordOn @ 0x1C0013208
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002D614 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C005B734 (EfspCanOffloadCrypto.c)
 *     TraceLoggingProviderEnabled @ 0x1C0060C58 (TraceLoggingProviderEnabled.c)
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
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C01493C0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0152240 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryDismountBegin @ 0x1C0153C68 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryMount @ 0x1C0156930 (NtfsTelemetryMount.c)
 *     NtfsTelemetryTxf @ 0x1C015AFAC (NtfsTelemetryTxf.c)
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
 *     EfsDecryptFekClient @ 0x1C0261C1C (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C026214C (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0265A98 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0266AA4 (LookUpTableFlushComplete.c)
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
