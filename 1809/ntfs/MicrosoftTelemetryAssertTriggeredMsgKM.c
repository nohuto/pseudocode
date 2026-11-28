/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00619A8
 * Callers:
 *     NtfsCommonReadOnNewStack @ 0x1C00309A8 (NtfsCommonReadOnNewStack.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00619F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, a2, a3, a4);
}
