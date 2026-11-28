/*
 * XREFs of IppUpdateAutoConfiguredRoute @ 0x1C01633F0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 */

__int64 __fastcall IppUpdateAutoConfiguredRoute(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        unsigned int a6,
        int a7)
{
  int v11; // eax
  __int64 v12; // r8
  _DWORD v14[8]; // [rsp+50h] [rbp-28h] BYREF

  memset(v14, 255, sizeof(v14));
  v11 = -1;
  if ( a6 != -1 )
    v11 = a6 >> 1;
  v14[2] = v11;
  v14[1] = v11;
  v14[3] = a7;
  if ( a3 )
    v12 = *(_QWORD *)(a3 + 16);
  else
    LODWORD(v12) = 0;
  return IppUpdateUnicastRoute(3 - (unsigned int)(a6 != 0), a1, v12, a4, a5, 0LL, 0, 3, (__int64)v14, a2);
}
