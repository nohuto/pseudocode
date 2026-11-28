/*
 * XREFs of HasPrefix @ 0x1C00417A0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F1F0 (WfpAleMatchStatefulEndpoint.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004162C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IppLookupPrefixPolicy @ 0x1C009A608 (IppLookupPrefixPolicy.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C015FF94 (IppUpdateMinimumReceivedHopCount.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01635BC (IppAddOrDeletePersistentRoutes.c)
 *     IppFindProxyNeighbor @ 0x1C01738A4 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C0178EFC (Ipv6SitePrefixMatch.c)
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
