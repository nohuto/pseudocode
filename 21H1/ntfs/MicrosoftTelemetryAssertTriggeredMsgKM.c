/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64
 * Callers:
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C0023010 (NtfsAllocateNonpagedFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004F3FC (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C0134B30 (NtOfsSetLength.c)
 *     NtfsScanEntireBitmap @ 0x1C018DD84 (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskProperties @ 0x1C01924A8 (NtfsGetDiskProperties.c)
 *     NtfsWriteZerosToPages @ 0x1C01FA240 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FCCD0 (NtfsCorruptLogPutRecord.c)
 *     NtfsRepairItem @ 0x1C024B3F4 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0066F94 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
