/*
 * XREFs of _tlgKeywordOn @ 0x1C0016A38
 * Callers:
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C0029090 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     EfspCanOffloadCrypto @ 0x1C0060454 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066834 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CC230 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00D1060 (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryCompression @ 0x1C00FB2D0 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C00FDEB0 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCreateFile @ 0x1C0103E44 (NtfsTelemetryCreateFile.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01099F4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010E9E0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C0113AD0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0114670 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetrySRATState @ 0x1C012BF04 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C012CCE8 (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryEA @ 0x1C012E584 (NtfsTelemetryEA.c)
 *     NtfsTelemetryTxf @ 0x1C0168600 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01697B4 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01698DC (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryMount @ 0x1C0169A2C (NtfsTelemetryMount.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0253970 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C0253B48 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0253F90 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryFailedEncryption @ 0x1C02541B8 (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedMount @ 0x1C0254420 (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C02547F4 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryOplockBreakTimeout @ 0x1C025491C (NtfsTelemetryOplockBreakTimeout.c)
 *     NtfsTelemetryPinFile @ 0x1C02551E8 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0255318 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C02553DC (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1C02554D8 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025577C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0255A14 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0255C38 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C0255FC8 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1C02564F8 (NtfsTelemetryVolumeSizeChange.c)
 *     EfsOpenFile @ 0x1C0284AC0 (EfsOpenFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0285758 (EfspFileRequiresEncryption.c)
 *     EfspPostCreate @ 0x1C02866B4 (EfspPostCreate.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028B190 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
 *     EfspClipSpDecryptFek @ 0x1C028C178 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C028C6DC (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C028CC28 (EfsGenerateKeyClient.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0290CB0 (EdpEnforcementLog_FileAccessDenied.c)
 *     LookUpTableFlushComplete @ 0x1C0291D30 (LookUpTableFlushComplete.c)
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
