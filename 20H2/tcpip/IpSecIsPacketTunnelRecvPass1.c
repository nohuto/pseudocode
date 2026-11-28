/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C0186794
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0240FC8 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C024103C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0241FF0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017EB70 (IPSecPacketIsContextRcvPass1.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
