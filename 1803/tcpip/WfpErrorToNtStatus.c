/*
 * XREFs of WfpErrorToNtStatus @ 0x1C0143388
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0210AA0 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C02180A0 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C021D78C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C021E7CC (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C021F8D4 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0222864 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0222920 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0222B24 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0222CB0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0223140 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0223280 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0223344 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02235F8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02237A0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0223930 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0223AC4 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0223B50 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C022B040 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C022B8C0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0230010 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C0230250 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0231970 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0231A70 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0232528 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0232704 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
