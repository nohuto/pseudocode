/*
 * XREFs of McGenEventUnregister @ 0x180004D58
 * Callers:
 *     DllMain @ 0x1800134D4 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_UniversalTelemetryClient_Context )
    return 0;
  result = EventUnregister(Microsoft_Windows_UniversalTelemetryClient_Context);
  Microsoft_Windows_UniversalTelemetryClient_Context = 0LL;
  return result;
}
