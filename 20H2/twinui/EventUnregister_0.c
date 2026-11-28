/*
 * XREFs of EventUnregister_0 @ 0x1800B75EA
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803CA650 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
