/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C0246500
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C019781C (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
