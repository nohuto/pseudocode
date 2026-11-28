/*
 * XREFs of _TlgKeywordOn @ 0x1C0024C24
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C005B874 (EfspCanOffloadCrypto.c)
 *     TraceLoggingProviderEnabled @ 0x1C0060D90 (TraceLoggingProviderEnabled.c)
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
 *     EfsDecryptFekClient @ 0x1C0257480 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C02579A4 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C025B5D4 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C025C680 (LookUpTableFlushComplete.c)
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
