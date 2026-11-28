/*
 * XREFs of EventUnregister_0 @ 0x1800B6E5A
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803C9DE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
