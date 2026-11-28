/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C0226B50
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
