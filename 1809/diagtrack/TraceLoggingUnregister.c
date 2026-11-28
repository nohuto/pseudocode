/*
 * XREFs of TraceLoggingUnregister @ 0x180004C78
 * Callers:
 *     Pdcv2ActivationClientUnregister @ 0x1801EAE8C (Pdcv2ActivationClientUnregister.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}
