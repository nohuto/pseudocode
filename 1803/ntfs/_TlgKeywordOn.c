/*
 * XREFs of _TlgKeywordOn @ 0x1C0001848
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C0056378 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00A3C0C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00A5554 (NtfsTelemetryNamedStreams.c)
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
 *     EfsDecryptFekClient @ 0x1C022C1FC (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C022C6E4 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02300C8 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C02310FC (LookUpTableFlushComplete.c)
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
