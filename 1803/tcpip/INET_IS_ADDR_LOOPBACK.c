/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005CE50 (IpNlpReferenceLocalAddress.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0075280 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00F4730 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0166970 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0168BB0 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
