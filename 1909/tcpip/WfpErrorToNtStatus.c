/*
 * XREFs of WfpErrorToNtStatus @ 0x1C017630C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02369A0 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02429D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0242DC0 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024326C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0243DD0 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02441F0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0244F48 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0247C4C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0247D08 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0248098 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0248500 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0248640 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0248704 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0248B60 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0248CF0 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0248E70 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0248EFC (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024AC3C (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C024FEF0 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C02507B0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0255260 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C02554B8 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C0256A60 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0256B60 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C0257660 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0257834 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
