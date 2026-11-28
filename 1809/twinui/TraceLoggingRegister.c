/*
 * XREFs of TraceLoggingRegister @ 0x1800EFFC0
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1803DCC9C (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
TLG_STATUS __stdcall TraceLoggingRegister(TraceLoggingHProvider hProvider)
{
  void (__cdecl *v1)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v2; // r8

  return TraceLoggingRegisterEx(hProvider, v1, v2);
}
