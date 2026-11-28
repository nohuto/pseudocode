/*
 * XREFs of CopyPrefix @ 0x1C002D1A4
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C002CFB4 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004DB0C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0167624 (IppUpdateOnLinkRouteForAddress.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017DE68 (IppSetAllPrefixPolicyParametersHelper.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0193BDC (Ipv6pAdvertiseRoute.c)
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
