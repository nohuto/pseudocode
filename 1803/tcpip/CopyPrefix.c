/*
 * XREFs of CopyPrefix @ 0x1C015D50C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C015C9CC (IppUpdateOnLinkRouteForAddress.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C016FBE8 (IppSetAllPrefixPolicyParametersHelper.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0183134 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0185DE0 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     <none>
 */

void __fastcall CopyPrefix(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r11
  int v5; // r10d
  unsigned int v6; // r8d
  char *v9; // rax
  __int64 v10; // rdx
  char v11; // cl

  v4 = a3 >> 3;
  v5 = a3 & 7;
  v6 = 0;
  if ( a4 )
  {
    v9 = a2;
    v10 = a1 - (_QWORD)a2;
    do
    {
      if ( v6 >= (unsigned int)v4 )
        v11 = 0;
      else
        v11 = *v9;
      v9[v10] = v11;
      ++v6;
      ++v9;
    }
    while ( v6 < a4 );
  }
  if ( v5 )
    *(_BYTE *)(v4 + a1) = a2[v4] & (-1 << (8 - v5));
}
