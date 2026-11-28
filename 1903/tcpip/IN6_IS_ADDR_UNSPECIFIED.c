/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0040D0C (IN6ADDR_ISUNSPECIFIED.c)
 *     FlpValidateNetBufferListChain @ 0x1C0042160 (FlpValidateNetBufferListChain.c)
 *     InetResolveSockAddrToAf @ 0x1C008CD70 (InetResolveSockAddrToAf.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pAddressInterface @ 0x1C00B8B00 (Ipv6pAddressInterface.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C00C29E8 (UdpBeginDelivery.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0172D50 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 *     EQoSpPolicyParseIP @ 0x1C0232F20 (EQoSpPolicyParseIP.c)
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
