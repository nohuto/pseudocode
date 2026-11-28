/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C00917A4
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00300D0 (IppValidateSetAllRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCanonicalizeScopeId @ 0x1C007CA6C (IppCanonicalizeScopeId.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091174 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetExternalScopeId @ 0x1C0091724 (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C0102F4C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01735E0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0175D04 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C004BF2C (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
