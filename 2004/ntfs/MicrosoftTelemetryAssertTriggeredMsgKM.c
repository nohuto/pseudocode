/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066804
 * Callers:
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C000CAF0 (NtfsAllocateNonpagedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownFromLcb @ 0x1C00221A0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029120 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004EC9C (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x1C011E290 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011E9AC (NtOfsSetLength.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskProperties @ 0x1C0193088 (NtfsGetDiskProperties.c)
 *     NtfsWriteZerosToPages @ 0x1C01F8880 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FB310 (NtfsCorruptLogPutRecord.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066834 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
