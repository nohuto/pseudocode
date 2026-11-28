/*
 * XREFs of IPSecSetInboundContextSiteToSiteTunnel @ 0x1C0186824
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02399AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}
