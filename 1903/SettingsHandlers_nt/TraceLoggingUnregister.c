/*
 * XREFs of TraceLoggingUnregister @ 0x1800DCB80
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x180093CC8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
