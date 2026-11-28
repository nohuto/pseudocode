/*
 * XREFs of TraceLoggingUnregister @ 0x1801118CC
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803FDF30 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall TraceLoggingUnregister(const _TlgProvider_t *hProvider)
{
  EventUnregister(hProvider->RegHandle);
  hProvider->RegHandle = 0LL;
  hProvider->LevelPlus1 = 0;
}
