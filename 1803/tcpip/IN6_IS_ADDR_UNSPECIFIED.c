/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0015C20 (FlpValidateNetBufferListChain.c)
 *     TcpValidateReceive @ 0x1C001BB40 (TcpValidateReceive.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00331E0 (Ipv6pSendNeighborAdvertisement.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C006E31C (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C013ED4C (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C0187D60 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C020CFFC (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6] )
  {
    return a->u.Word[7] == 0;
  }
  return result;
}
