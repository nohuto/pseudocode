/*
 * XREFs of EventUnregister_0 @ 0x140039B1C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1400375F8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
