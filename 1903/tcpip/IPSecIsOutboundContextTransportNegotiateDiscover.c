/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C01A051C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C023CA30 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0245A1C (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
