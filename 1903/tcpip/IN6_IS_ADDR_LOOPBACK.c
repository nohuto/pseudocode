/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8
 * Callers:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006C248 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IppCanonicalizeScopeId @ 0x1C008F4BC (IppCanonicalizeScopeId.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0096310 (IpGetAllLocalUnicastAddressParameters.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     Ipv6UnicastAddressScope @ 0x1C00A0474 (Ipv6UnicastAddressScope.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     IppGetExternalScopeId @ 0x1C00BCCBC (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C013BA2C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163D28 (INETADDR_ISLOOPBACK.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0191030 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C01934F4 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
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
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
