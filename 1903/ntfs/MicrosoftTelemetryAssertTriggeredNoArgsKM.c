/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C0024790 (NtfsAllocateNonpagedFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteZerosToPages @ 0x1C01D0F84 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D372C (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0061538 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredNoArgsKM(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, a2, a3, a4);
}
