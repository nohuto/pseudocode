/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C0193AFC
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 *     IppCreateSortedAddressPairs @ 0x1C0066CB8 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppRouteToDestination @ 0x1C00C9D20 (IppRouteToDestination.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppGetRouteFromPath @ 0x1C017B3C4 (IppGetRouteFromPath.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v3; // edi
  unsigned int i; // ebp
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 RouteFromPath; // rsi
  volatile signed __int32 *v12; // rdx
  bool v13; // zf
  int v14; // ebx
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v17; // [rsp+78h] [rbp+20h] BYREF

  v3 = scopeid_unspecified.0;
  for ( i = 0; i < a2; ++i )
  {
    v8 = 28LL * i;
    v9 = v8 + a3;
    if ( (*(_BYTE *)(v8 + a3 + 8) & 0xF0) == 0 || (*(_BYTE *)(v8 + a3 + 8) & 0xF0) == 0xF0 )
    {
      if ( *(_BYTE *)(v8 + a3 + 8) != 0xFE )
        continue;
      if ( (*(_BYTE *)(v8 + a3 + 9) & 0xC0) != 0xC0 )
        continue;
      v10 = *(_DWORD *)(v8 + a3 + 24);
      if ( !v10 )
        continue;
    }
    else
    {
      v10 = *(_DWORD *)(v8 + a3 + 24);
    }
    v16 = v10;
    if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)(v9 + 8), (int *)&v16)
      && (int)IppRouteToDestination((__int64)a1, (IN6_ADDR *)(v9 + 8), v16, 0LL, 0LL, (__int64 *)&v17) >= 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v17);
      v12 = v17;
      v13 = *((_DWORD *)v17 + 20) == 0;
      *((_DWORD *)v17 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v13 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v12 + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse((__int64)v17);
        FsbFree(v17);
      }
      if ( RouteFromPath )
      {
        if ( *(_QWORD *)(RouteFromPath + 144) )
        {
          IppDereferenceRoute(RouteFromPath);
          RouteFromPath = 0LL;
        }
        if ( RouteFromPath )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 776LL) & 0xFFFFFFF | 0x20000000;
          IppDereferenceRoute(RouteFromPath);
          if ( v3 )
          {
            if ( v3 != v14 )
              return 0;
          }
          else
          {
            v3 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v14;
          }
        }
      }
    }
  }
  return *(unsigned int *)&v3;
}
