/*
 * XREFs of HasPrefix @ 0x1C0066460
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B0594 (IppAddOrDeletePersistentRoutes.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C00C2B7C (IppUpdateMinimumReceivedHopCount.c)
 *     IppFindProxyNeighbor @ 0x1C0190CF8 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C019518C (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v5; // r9
  char v6; // al

  while ( a3 > 8 )
  {
    v5 = *a1++;
    v6 = *a2++;
    if ( v5 != v6 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
