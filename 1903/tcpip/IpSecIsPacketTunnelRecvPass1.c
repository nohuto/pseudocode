/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C01A04A4
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C02421D4 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0242248 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0243210 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0199018 (IPSecPacketIsContextRcvPass1.c)
 */

bool IpSecIsPacketTunnelRecvPass1()
{
  return IPSecPacketIsContextRcvPass1();
}
