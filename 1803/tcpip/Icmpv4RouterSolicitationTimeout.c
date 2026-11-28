/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1C017C8F4
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D128 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C00766B4 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0085C44 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // di
  __int64 v5; // rcx
  int v7; // esi
  int v9; // eax
  char v10; // al
  int v11; // eax

  v3 = 0;
  v5 = *(unsigned int *)(a1 + 484);
  *a3 = 0LL;
  v7 = a2;
  if ( !(_DWORD)v5 || (int)a2 - (int)v5 < 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 480) )
  {
    v9 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, a2, a3) != 0 ? 2 : 8);
    if ( !v9 )
      v9 = 1;
    *(_DWORD *)(a1 + 484) = v9;
    --*(_DWORD *)(a1 + 480);
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 401);
    *(_DWORD *)(a1 + 484) = 0;
    if ( (v10 & 4) != 0 )
    {
      *(_BYTE *)(a1 + 401) = v10 & 0xFB;
      Ipv4pResetAutoConfiguredRoutes(a1, 0);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
      return v3;
    v11 = v7 + 1800;
    if ( v7 == -1800 )
      v11 = 1;
    *(_DWORD *)(a1 + 484) = v11;
    *(_DWORD *)(a1 + 480) = 3;
  }
  *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, (IN6_ADDR *)&in4addr_allroutersonlink, 0LL);
  return 1;
}
