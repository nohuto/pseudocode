/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C024B384
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01863DC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
