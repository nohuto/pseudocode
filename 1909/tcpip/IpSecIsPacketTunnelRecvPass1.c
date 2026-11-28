/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C019FE94
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C02421D4 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0242248 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0243210 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0198A08 (IPSecPacketIsContextRcvPass1.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
