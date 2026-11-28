/*
 * XREFs of TraceLoggingUnregister @ 0x1801129EC
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x180403100 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
