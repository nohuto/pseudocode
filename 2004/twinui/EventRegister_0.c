/*
 * XREFs of EventRegister_0 @ 0x1800B6F6F
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803C9DE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall EventRegister_0(
        LPCGUID ProviderId,
        PENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  return EventRegister(ProviderId, EnableCallback, CallbackContext, RegHandle);
}
