/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C019ED04
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C023E064 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C023E0E4 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C023F070 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C019784C (IPSecPacketIsContextRcvPass1.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
