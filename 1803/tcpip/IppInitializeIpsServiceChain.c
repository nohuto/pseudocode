/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C0165380
 * Callers:
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppCleanupIpsServiceChain @ 0x1C0164B80 (IppCleanupIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0164EA8 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C0164ED4 (IppEnableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0165710 (IppInsertIpsClientToServiceChain.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *PoolWithTag; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  const wchar_t *v8; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  unsigned int v10; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  _QWORD *i; // rdi
  __int64 v13; // rax
  unsigned int v14; // r9d
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rcx
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(*a1 + 40LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70535049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_10;
    v8 = L"IPS service chain (IPNG)";
LABEL_9:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v8);
LABEL_10:
    if ( a1[11] )
      IppCleanupIpsServiceChain(a1);
    v10 = -1073741670;
    if ( v7 )
    {
      v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
      if ( v11 )
        ExFreeCacheAwareRundownProtection(v11);
      ExFreePoolWithTag(v7, 0x70535049u);
    }
    return v10;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  *(_OWORD *)(v7 + 3) = *a2;
  v7[1] = v7;
  *v7 = v7;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      goto LABEL_10;
    v8 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_9;
  }
  IppDisableIpsServiceChain((__int64)v7);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17544), &NewIrql);
  for ( i = *(_QWORD **)(v4 + 17560); i != (_QWORD *)(v4 + 17560); i = (_QWORD *)*i )
  {
    v13 = i[15];
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 4);
      v15 = v13 + 8;
      v16 = 0;
      if ( v14 )
      {
        while ( 1 )
        {
          v17 = v7[3] - *(_QWORD *)v15;
          if ( !v17 )
            v17 = v7[4] - *(_QWORD *)(v15 + 8);
          if ( !v17 )
            break;
          v15 += 20LL;
          if ( ++v16 >= v14 )
            goto LABEL_25;
        }
        if ( (int)IppInsertIpsClientToServiceChain(v7, i, *(unsigned int *)(v15 + 16), 0LL) < 0 )
          break;
      }
    }
LABEL_25:
    ;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17552));
  KeLowerIrql(NewIrql);
  IppEnableIpsServiceChain((__int64)v7);
  v10 = 0;
  a1[11] = v7;
  return v10;
}
