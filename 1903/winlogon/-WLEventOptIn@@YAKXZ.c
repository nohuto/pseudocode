/*
 * XREFs of ?WLEventOptIn@@YAKXZ @ 0x140079668
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

ULONG WLEventOptIn(void)
{
  return EtwEventSetInformation(
           g_TraceRegHandle,
           (EVENT_INFO_CLASS)2,
           &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
           (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
}
