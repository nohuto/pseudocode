/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 *     Ipv6UnicastAddressScope @ 0x1C0048B08 (Ipv6UnicastAddressScope.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     IppEvaluateSortInformation @ 0x1C00670B8 (IppEvaluateSortInformation.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppGetExternalScopeId @ 0x1C00690F8 (IppGetExternalScopeId.c)
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0 (IpGetAllLocalUnicastAddressParameters.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C0138DD8 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0161E88 (INETADDR_ISLOOPBACK.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C018F7F0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0191EE0 (IppIsInvalidSourceAddressStrict.c)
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
