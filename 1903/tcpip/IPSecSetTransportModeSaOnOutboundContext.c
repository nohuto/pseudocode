/*
 * XREFs of IPSecSetTransportModeSaOnOutboundContext @ 0x1C024BC70
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A015C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTransportModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = a1;
}
