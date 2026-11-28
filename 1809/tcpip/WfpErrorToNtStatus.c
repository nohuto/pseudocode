/*
 * XREFs of WfpErrorToNtStatus @ 0x1C0174EAC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232930 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023E840 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C023EC28 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C023FC20 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240018 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0240D30 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C02439B4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0243A70 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0243C74 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0243E00 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0244290 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C02443D0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0244494 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0244748 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02448F0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0244A80 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0244C14 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0244CA0 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C024C3D0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C0251270 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C02514CC (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C02529E0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0252AE0 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C02535D4 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02537B4 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
