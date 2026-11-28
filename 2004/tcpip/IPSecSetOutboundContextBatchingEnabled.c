/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C0249384
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018563C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
