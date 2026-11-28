/*
 * XREFs of McGenEventRegister @ 0x180004EA4
 * Callers:
 *     DllMain @ 0x1800137E4 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventRegister()
{
  ULONG result; // eax

  result = 0;
  if ( !Microsoft_Windows_UniversalTelemetryClient_Context )
    return EventRegister(
             &Microsoft_Windows_UniversalTelemetryClient,
             (PENABLECALLBACK)McGenControlCallbackV2,
             &Microsoft_Windows_UniversalTelemetryClient_Context,
             &Microsoft_Windows_UniversalTelemetryClient_Context);
  return result;
}
