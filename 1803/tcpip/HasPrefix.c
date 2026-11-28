/*
 * XREFs of HasPrefix @ 0x1C0033660
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C01565E4 (IppUpdateMinimumReceivedHopCount.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01597BC (IppAddOrDeletePersistentRoutes.c)
 *     IppFindProxyNeighbor @ 0x1C0166C10 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C016B5DC (Ipv6SitePrefixMatch.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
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
