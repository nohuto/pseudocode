/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001EF90 (UdpDeliverDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C00204D4 (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpValidateReceive @ 0x1C00635C0 (TcpValidateReceive.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072170 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0092BF0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C011DAE8 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C01475C8 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddressInterface @ 0x1C01979F0 (Ipv6pAddressInterface.c)
 *     EQoSpPolicyParseIP @ 0x1C022EBA8 (EQoSpPolicyParseIP.c)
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
