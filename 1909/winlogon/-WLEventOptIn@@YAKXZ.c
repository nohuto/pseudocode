/*
 * XREFs of ?WLEventOptIn@@YAKXZ @ 0x140081E48
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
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
