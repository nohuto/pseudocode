/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066994
 * Callers:
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C0022A40 (NtfsAllocateNonpagedFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004EE2C (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsScanEntireBitmap @ 0x1C0182240 (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskProperties @ 0x1C01869D8 (NtfsGetDiskProperties.c)
 *     NtfsWriteZerosToPages @ 0x1C01F9940 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FC3D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00669C4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
