/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C002C63C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C002AEE0 (UdpDeliverDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C002C67C (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpValidateReceive @ 0x1C00542C0 (TcpValidateReceive.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0063180 (RscLibExIsNBLFitForCoalescing.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0099BD0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C011E5F8 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0148208 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C0198720 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C0230BD8 (EQoSpPolicyParseIP.c)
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
    && !a->u.Word[6]
    && !a->u.Word[7] )
  {
    return 1;
  }
  return result;
}
