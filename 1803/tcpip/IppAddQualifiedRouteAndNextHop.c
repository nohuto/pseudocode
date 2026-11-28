/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C0093A60
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C0030DF8 (IppGetRouteKeyUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C0092354 (IppCompareRoutes.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 **v13; // rax
  __int64 **PoolWithTag; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 *v18; // rcx

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 >= 0xA )
  {
    PoolWithTag = (__int64 **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"qualifying route structure (IPNG)");
      }
      return 3221225626LL;
    }
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v10 + 40) |= 1u;
  }
  else
  {
    v10 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v10, 0, 0x78uLL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  v10[2] = (__int64 *)a2;
  IppGetRouteKeyUnderLock(a2, (__int64)(v10 + 6));
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
  }
  v10[3] = (__int64 *)a3;
  v11 = (__int64 *)(a1 + 24);
  *((_DWORD *)v10 + 8) = a4;
  *((_DWORD *)v10 + 9) = a5;
  v12 = *(__int64 **)(a1 + 24);
  if ( v12 == (__int64 *)(a1 + 24) )
    goto LABEL_7;
  while ( 1 )
  {
    v17 = IppCompareRoutes(a2, a4, a5, v12[2], *((_DWORD *)v12 + 8), *((_DWORD *)v12 + 9), 0LL);
    v18 = (__int64 *)*v12;
    if ( v17 > 0 )
      break;
    v12 = (__int64 *)*v12;
    if ( v18 == v11 )
      goto LABEL_23;
  }
  if ( (__int64 *)v18[1] != v12 )
    __fastfail(3u);
  *v10 = v18;
  v10[1] = v12;
  v18[1] = (__int64)v10;
  *v12 = (__int64)v10;
LABEL_23:
  if ( v12 == v11 )
  {
LABEL_7:
    v13 = *(__int64 ***)(a1 + 32);
    if ( *v13 != v11 )
      __fastfail(3u);
    *v10 = v11;
    v10[1] = (__int64 *)v13;
    *v13 = (__int64 *)v10;
    *(_QWORD *)(a1 + 32) = v10;
  }
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
