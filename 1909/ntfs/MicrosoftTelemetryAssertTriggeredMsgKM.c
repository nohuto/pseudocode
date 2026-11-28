/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0060F34
 * Callers:
 *     NtfsCommonReadOnNewStack @ 0x1C002F004 (NtfsCommonReadOnNewStack.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0060F78 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, a2, a3, a4);
}
