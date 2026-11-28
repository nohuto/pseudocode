/*
 * XREFs of IpIpsProviderPendPackets @ 0x1C0164260
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IpIpsAcquireClientRundownProtectionEx @ 0x1C01639C0 (IpIpsAcquireClientRundownProtectionEx.c)
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  ULONG v5; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // r10
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v4 = *(_QWORD **)(a3 + 8);
  v5 = 0;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
      return 3221225635LL;
    *(_DWORD *)(a2 + 32) += v5;
    return 0LL;
  }
  *a4 = 0LL;
  while ( v4 )
  {
    v4 = (_QWORD *)*v4;
    ++v5;
  }
  if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
    return 3221225635LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_DWORD *)PoolWithTag = 1767067721;
    v13 = *(_QWORD *)(a2 + 8);
    PoolWithTag[1] = v13;
    *((_DWORD *)PoolWithTag + 8) = v5;
    v14 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
    PoolWithTag[2] = *(_QWORD *)(v14 + 24);
    PoolWithTag[3] = *(_QWORD *)(v14 + 32);
    *((_BYTE *)PoolWithTag + 36) = *(_BYTE *)(v14 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    v15 = PoolWithTag[3];
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1);
      }
      else if ( *(_DWORD *)v15 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
      }
    }
    *a4 = v11;
    return 0LL;
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"IPS injection context (IPNG)");
  return 3221225626LL;
}
