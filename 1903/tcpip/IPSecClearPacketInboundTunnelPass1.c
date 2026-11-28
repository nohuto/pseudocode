/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C024A774
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C019B080 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C0198FE8 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *IPSecClearPacketInboundTunnelPass1()
{
  return IPSecPacketClearContextRcvPass1();
}
