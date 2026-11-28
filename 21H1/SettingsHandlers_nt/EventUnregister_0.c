/*
 * XREFs of EventUnregister_0 @ 0x180235D24
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x180218320 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
