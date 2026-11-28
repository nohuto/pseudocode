/*
 * XREFs of EventUnregister_0 @ 0x180239CC4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18021C2B0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventUnregister_0(REGHANDLE RegHandle)
{
  return EventUnregister(RegHandle);
}
