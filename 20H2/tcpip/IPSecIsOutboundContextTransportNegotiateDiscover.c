/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C0186814
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C023B3A0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024483C (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
