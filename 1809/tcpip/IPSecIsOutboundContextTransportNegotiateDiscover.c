/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019ED7C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C02389B0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C023989C (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024181C (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
