/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C019FF84
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023C2F8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0242358 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0243210 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0243DD0 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C00021E8 (IPSecPacketIsContextSendPass2.c)
 */

bool IPSecIsPacketTunnelSendInjected()
{
  return IPSecPacketIsContextSendPass2();
}
