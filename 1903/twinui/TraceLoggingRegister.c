/*
 * XREFs of TraceLoggingRegister @ 0x1801118C0
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803FDF30 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TraceLoggingRegister(
        _TlgProvider_t *hProvider,
        void (__fastcall *a2)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *),
        void *pEnableCallback)
{
  return TraceLoggingRegisterEx(hProvider, a2, pEnableCallback);
}
