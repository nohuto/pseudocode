/*
 * XREFs of TraceLoggingUnregister @ 0x1800DD160
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1800942C8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
