/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C017969C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0032984 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C00A2384 (IppQualifyAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppCanonicalizeScopeId @ 0x1C00851A4 (IppCanonicalizeScopeId.c)
 *     IppRouteToDestination @ 0x1C00A0DC8 (IppRouteToDestination.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     IppGetRouteFromPath @ 0x1C0158D94 (IppGetRouteFromPath.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 i; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 RouteFromPath; // rsi
  char *v12; // rdx
  bool v13; // zf
  __int64 *v14; // rbx
  _DWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rax
  _DWORD *v18; // rcx
  void *v19; // rcx
  int v20; // ebx
  unsigned int v22; // [rsp+68h] [rbp+10h] BYREF
  char *v23; // [rsp+78h] [rbp+20h] BYREF

  v23 = 0LL;
  v3 = 0;
  for ( i = scopeid_unspecified.0; v3 < a2; ++v3 )
  {
    v8 = 28LL * v3;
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
    v22 = v10;
    if ( IppCanonicalizeScopeId(a1, v9 + 8, (int *)&v22)
      && (int)IppRouteToDestination((__int64)a1, (void *)(v9 + 8), v22, 0LL, 0LL, &v23) >= 0 )
    {
      RouteFromPath = IppGetRouteFromPath((__int64 *)v23);
      v12 = v23;
      v13 = *((_DWORD *)v23 + 20) == 0;
      *((_DWORD *)v23 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v13 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 20, 0xFFFFFFFF) == 1 )
      {
        v14 = (__int64 *)v23;
        v15 = (_DWORD *)*((_QWORD *)v23 + 20);
        if ( v15 )
        {
          v16 = *((_DWORD *)v23 + 38);
          if ( v16 )
          {
            v17 = *((_QWORD *)v23 + 20);
            if ( !v23[72] && !v15[29] && v16 > v15[30] )
            {
              --v15[33];
              v17 = v14[20];
            }
            --*(_DWORD *)(v17 + 124);
            v15 = (_DWORD *)v14[20];
          }
          IppDereferenceRoute((__int64)v15);
          v14[20] = 0LL;
        }
        v18 = (_DWORD *)v14[21];
        if ( v18 )
        {
          if ( *v18 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v18);
          }
          else if ( *v18 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v18);
          }
          v14[21] = 0LL;
        }
        if ( *v14 )
          IppDereferenceLocalAddress(*v14);
        v19 = (void *)v14[22];
        if ( v19 )
          ExFreePoolWithTag(v19, 0x676E7049u);
        FsbFree(v14);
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
          v20 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 784LL) & 0xFFFFFFF | 0x20000000;
          IppDereferenceRoute(RouteFromPath);
          if ( i )
          {
            if ( i != v20 )
              return 0;
          }
          else
          {
            i = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v20;
          }
        }
      }
    }
  }
  return *(unsigned int *)&i;
}
