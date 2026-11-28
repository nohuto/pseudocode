/*
 * XREFs of IPSecSetInboundContextSiteToSiteTunnel @ 0x1C0178188
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0215984 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}
