/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C005E88C (IN6ADDR_ISUNSPECIFIED.c)
 *     FlpValidateNetBufferListChain @ 0x1C009BC10 (FlpValidateNetBufferListChain.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pAddressInterface @ 0x1C00B3250 (Ipv6pAddressInterface.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0170D6C (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     EQoSpPolicyParseIP @ 0x1C022EF18 (EQoSpPolicyParseIP.c)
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
