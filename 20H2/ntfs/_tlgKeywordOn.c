/*
 * XREFs of _tlgKeywordOn @ 0x1C000A5F4
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C00291C4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C00605E4 (EfspCanOffloadCrypto.c)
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
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C015EBF0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015F700 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryTxf @ 0x1C0164618 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01657CC (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01658F4 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C0165A44 (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0254BF0 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0254DC8 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0255210 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0255438 (NtfsTelemetryFailedEncryption.c)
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
 *     EfsDecryptFekClient @ 0x1C028D95C (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C028DEA8 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0291F30 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0292FB0 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
