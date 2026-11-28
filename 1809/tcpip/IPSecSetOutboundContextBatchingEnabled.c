/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C02479C4
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019E9BC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
