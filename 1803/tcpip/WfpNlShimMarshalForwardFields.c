/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x1C0126EEC
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0126D7C (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C021CE20 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C021CF80 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C021D0E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C021D240 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x1C0125868 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
