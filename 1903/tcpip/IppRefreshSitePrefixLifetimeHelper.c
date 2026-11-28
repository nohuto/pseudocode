/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper @ 0x1C0084DD8
 * Callers:
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009B92C (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x1C019579C (Ipv6SitePrefixMatch.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9B24 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     IppUpdateSitePrefixTimer @ 0x1C0093018 (IppUpdateSitePrefixTimer.c)
 *     IppRemoveSitePrefixEntry @ 0x1C017E604 (IppRemoveSitePrefixEntry.c)
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(unsigned int a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  unsigned int v4; // r10d
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax

  v4 = a3[7];
  if ( v4 == -1 )
  {
    v7 = -1;
  }
  else
  {
    v6 = a1 - a3[6];
    if ( v6 >= v4 )
      v7 = 0;
    else
      v7 = v4 - v6;
  }
  v8 = a3[8];
  a3[7] = v7;
  if ( v8 == -1 )
  {
    v10 = -1;
  }
  else
  {
    v9 = a1 - a3[6];
    if ( v9 >= v8 )
      v10 = 0;
    else
      v10 = v8 - v9;
  }
  a3[8] = v10;
  a3[6] = a1;
  if ( v7 > a4 )
  {
    a3[7] = a4;
    v7 = a4;
  }
  v11 = v10;
  if ( v10 > v7 )
    v11 = v7;
  a3[8] = v11;
  if ( v7 )
  {
    IppUpdateSitePrefixTimer(a1);
    return 1;
  }
  else
  {
    IppRemoveSitePrefixEntry(a3);
    return 0;
  }
}
