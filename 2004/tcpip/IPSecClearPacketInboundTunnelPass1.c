/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C0247C0C
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0180060 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C017DCF8 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
