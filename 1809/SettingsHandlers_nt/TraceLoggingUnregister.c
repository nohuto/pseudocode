/*
 * XREFs of TraceLoggingUnregister @ 0x1800BFC9C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18007A438 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
