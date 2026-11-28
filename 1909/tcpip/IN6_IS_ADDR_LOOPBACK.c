/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8
 * Callers:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0016008 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Icmpv6pHandleError @ 0x1C00160FC (Icmpv6pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppCanonicalizeScopeId @ 0x1C0090B8C (IppCanonicalizeScopeId.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00979E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     Ipv6UnicastAddressScope @ 0x1C00A1B44 (Ipv6UnicastAddressScope.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     IppGetExternalScopeId @ 0x1C00BEBFC (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C013B3BC (TcpFindAndReferenceLocalDestinationAddress.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0163718 (INETADDR_ISLOOPBACK.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0190A20 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0192EE4 (IppIsInvalidSourceAddressStrict.c)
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
