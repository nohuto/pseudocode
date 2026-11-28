/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x1C015A654
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0158B80 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015A4E4 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C023E2B0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C023E410 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C023E570 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023E6D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x1C0158EEC (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
