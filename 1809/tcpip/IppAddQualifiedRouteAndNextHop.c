/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C00D4130
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C00CB2D8 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00D4214 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 **v13; // rax
  __int64 **PoolWithTag; // rax
  int v16; // eax
  __int64 *v17; // rcx

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v10 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v10, 0, 0x78uLL);
    goto LABEL_3;
  }
  PoolWithTag = (__int64 **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v10 + 40) |= 1u;
LABEL_3:
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
    v10[2] = (__int64 *)a2;
    IppGetRouteKeyUnderLock(a2, v10 + 6);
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
    if ( v12 != (__int64 *)(a1 + 24) )
    {
      while ( 1 )
      {
        v16 = IppCompareRoutes(a2, a4, a5, v12[2], *((_DWORD *)v12 + 8), *((_DWORD *)v12 + 9), 0LL);
        v17 = (__int64 *)*v12;
        if ( v16 > 0 )
          break;
        v12 = (__int64 *)*v12;
        if ( v17 == v11 )
          goto LABEL_22;
      }
      if ( (__int64 *)v17[1] != v12 )
        goto LABEL_24;
      *v10 = v17;
      v10[1] = v12;
      v17[1] = (__int64)v10;
      *v12 = (__int64)v10;
LABEL_22:
      if ( v12 != v11 )
        goto LABEL_9;
    }
    v13 = *(__int64 ***)(a1 + 32);
    if ( *v13 == v11 )
    {
      *v10 = v11;
      v10[1] = (__int64 *)v13;
      *v13 = (__int64 *)v10;
      *(_QWORD *)(a1 + 32) = v10;
LABEL_9:
      ++*(_DWORD *)(a1 + 40);
      return 0LL;
    }
LABEL_24:
    __fastfail(3u);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225626LL;
}
