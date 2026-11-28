/*
 * XREFs of _tlgKeywordOn @ 0x1C0008EE0
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C00296B4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C0060BB4 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066F94 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CCD50 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1A80 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryHardLink @ 0x1C00F6F88 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C00F9388 (NtfsTelemetryCompression.c)
 *     NtfsTelemetrySRATState @ 0x1C00FBFC0 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00FCD98 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C00FE644 (NtfsTelemetryEA.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C012EC1C (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryCreateFile @ 0x1C014EA34 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0155AF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C015DE40 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015EA5C (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryTxf @ 0x1C0167EA8 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C016903C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0169164 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C01692B4 (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0255280 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0255458 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02558A0 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C0255AC8 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0255D30 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0256104 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C025622C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C0256AF8 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0256C28 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C0256CEC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C0256DE8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025708C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0257324 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0257548 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02578D8 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C0257E08 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C02862A0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0286F38 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C0287E94 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C970 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028D958 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C028DEBC (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C028E408 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0292490 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0293510 (LookUpTableFlushComplete.c)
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
