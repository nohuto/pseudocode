/*
 * XREFs of IPSecSetTransportModeSaOnOutboundContext @ 0x1C02479D0
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019E9BC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTransportModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = a1;
}
