/*
 * XREFs of EventUnregister_0 @ 0x1802375A4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x180219B60 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
