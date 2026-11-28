/*
 * XREFs of HasPrefix @ 0x1C004DEB8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C004B6D0 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppLookupPrefixPolicy @ 0x1C00A1988 (IppLookupPrefixPolicy.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0160C04 (IppUpdateMinimumReceivedHopCount.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 *     IppFindProxyNeighbor @ 0x1C0174684 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C0179CEC (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
