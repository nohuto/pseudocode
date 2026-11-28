/*
 * XREFs of WfpErrorToNtStatus @ 0x1C014CAD8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0234790 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C023BCE4 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02417C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0241BA8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0242BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0243D40 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0246E80 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0246F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247140 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02472CC (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0247730 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0247874 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0247938 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0247BF0 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0247DA0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0247F30 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C02480B0 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C024813C (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C024FC20 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C02504F0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0255010 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C0255260 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C02569E0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0256AE0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0257604 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02577E4 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
