/*
 * XREFs of IppRouterAdvertisementTimeout @ 0x1C0163054
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C007D0CC (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D128 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C0087EC4 (IppFindLinkLocalUnicastAddress.c)
 */

char __fastcall IppRouterAdvertisementTimeout(char a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // ecx
  int v8; // eax
  int v10; // eax
  unsigned __int32 v11; // ecx
  int v12; // ett
  int v13; // eax
  __int64 LinkLocalUnicastAddress; // rax
  char v15; // cl

  v4 = *(_QWORD *)(a2 + 40);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 36) & 2) == 0 && *(char *)(a2 + 402) >= 0 )
    return 0;
  if ( a1 )
  {
    *(_DWORD *)(a2 + 480) = 3;
    goto LABEL_6;
  }
  if ( a3 - *(_DWORD *)(a2 + 484) < 0 )
    return 0;
LABEL_6:
  v7 = *(_DWORD *)(a2 + 488);
  if ( (unsigned int)(a3 - v7) < 6 )
  {
    v8 = v7 + 6;
    if ( v7 == -6 )
      v8 = 1;
    *(_DWORD *)(a2 + 484) = v8;
    return 0;
  }
  if ( !*(_DWORD *)(a2 + 480) )
    goto LABEL_25;
  v10 = a3 + 32;
  if ( a3 == -32 )
    v10 = 1;
  *(_DWORD *)(a2 + 484) = v10;
  if ( !--*(_DWORD *)(a2 + 480) )
  {
LABEL_25:
    do
    {
      v11 = 1664525 * IppRandomValue + 1013904223;
      v12 = IppRandomValue;
    }
    while ( v12 != _InterlockedCompareExchange(&IppRandomValue, v11, IppRandomValue) );
    v13 = ((800 * (unsigned __int64)v11) >> 32) + a3 + 400;
    if ( !v13 )
      v13 = 1;
    *(_DWORD *)(a2 + 484) = v13;
  }
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a2);
  *a4 = LinkLocalUnicastAddress;
  if ( !LinkLocalUnicastAddress )
    return 0;
  v15 = *(_BYTE *)(a2 + 402);
  if ( v15 < 0 )
    *(_BYTE *)(a2 + 402) = v15 & 0x7F;
  return 1;
}
