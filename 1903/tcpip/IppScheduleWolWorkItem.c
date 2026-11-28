/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C00D01C4
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x1C00C5630 (IpFlcUpdateInterface.c)
 *     IppHandleWolContextEviction @ 0x1C01872DC (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbp
  char *v8; // r10
  bool v9; // al

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    v8 = (char *)(v7 + 3);
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      *(_QWORD *)v8 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *((_QWORD *)v8 + 1) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    v8[17] = (*(_BYTE *)(a1 + 420) & 4) != 0;
    v8[18] = *(_BYTE *)(a1 + 420) & 1;
    v9 = (*(_BYTE *)(a1 + 420) & 2) != 0;
    v8[16] = a3;
    v8[19] = v9;
    v7[1] = IppSetWolParametersWorker;
    v7[2] = v8;
    NetioInsertWorkQueue(a1 + 240, v7);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x20u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
