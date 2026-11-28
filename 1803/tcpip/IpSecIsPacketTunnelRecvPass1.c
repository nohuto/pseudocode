/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C0178104
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C021CBD0 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C021CC50 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C021DBE0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01707E8 (IPSecPacketIsContextRcvPass1.c)
 */

char __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
