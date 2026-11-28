/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C014A6F4
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 *     IpFlcUpdateInterface @ 0x1C0146E50 (IpFlcUpdateInterface.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppHandleWolContextEviction @ 0x1C015B630 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  _QWORD *PoolWithTag; // rax
  __int64 v7; // r8
  _QWORD *v8; // rbp
  char *v10; // r10
  bool v11; // al

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    v10 = (char *)(v8 + 3);
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      *(_QWORD *)v10 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *((_QWORD *)v10 + 1) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    v10[17] = (*(_BYTE *)(a1 + 420) & 4) != 0;
    v10[18] = *(_BYTE *)(a1 + 420) & 1;
    v11 = (*(_BYTE *)(a1 + 420) & 2) != 0;
    v10[16] = a3;
    v10[19] = v11;
    v8[1] = IppSetWolParametersWorker;
    v8[2] = v10;
    NetioInsertWorkQueue(a1 + 240, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x20u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, L"set wol workitem (IPNG)");
    return 3221225626LL;
  }
}
