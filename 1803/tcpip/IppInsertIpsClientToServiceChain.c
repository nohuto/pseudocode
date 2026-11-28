/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1C0165710
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C01639F0 (IpIpsProviderAttachToInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C0165380 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01661E4 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0163990 (IpIpsAcquireClientRundownProtection.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(_DWORD **a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // ebx
  _DWORD *i; // rbx
  unsigned int v10; // eax
  _DWORD *PoolWithTag; // rax
  __int64 v12; // r8
  _DWORD *v13; // rdi
  __int64 v14; // rax

  if ( IpIpsAcquireClientRundownProtection(a2) && (!a4 || IpIpsAcquireClientRundownProtection(a2)) )
  {
    for ( i = *a1; i != (_DWORD *)a1; i = *(_DWORD **)i )
    {
      v10 = i[8];
      if ( v10 > a3 )
        break;
      if ( v10 == a3 )
      {
        v8 = -1073740008;
LABEL_14:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        if ( a4 )
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        return v8;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v8 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"IPS service chain node (IPNG)");
      }
      goto LABEL_14;
    }
    memset(PoolWithTag, 0, 0x28uLL);
    v13[8] = a3;
    *((_QWORD *)v13 + 2) = a2;
    *((_QWORD *)v13 + 3) = a4;
    v14 = *(_QWORD *)i;
    if ( *(_DWORD **)(*(_QWORD *)i + 8LL) != i )
      __fastfail(3u);
    *((_QWORD *)v13 + 1) = i;
    *(_QWORD *)v13 = v14;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)i = v13;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741661;
  }
}
