/*
 * XREFs of TraceLoggingUnregister @ 0x1800EFFCC
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803DCC9C (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
