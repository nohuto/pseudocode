/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00619D0
 * Callers:
 *     NtfsAllocateNonpagedFcb @ 0x1C0022A30 (NtfsAllocateNonpagedFcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00619F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredNoArgsKM(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, a2, a3, a4);
}
