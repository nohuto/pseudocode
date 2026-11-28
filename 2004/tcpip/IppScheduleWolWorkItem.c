/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C015345C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00891A0 (IppNotifyAddressChangeAtPassive.c)
 *     IpFlcUpdateInterface @ 0x1C014F9D0 (IpFlcUpdateInterface.c)
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 *     IppHandleWolContextEviction @ 0x1C0165480 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  _OWORD *PoolWithTag; // rax
  __int64 v7; // r8
  _OWORD *v8; // r10
  char *v10; // r11
  bool v11; // al

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    v10 = (char *)PoolWithTag + 24;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      *(_QWORD *)v10 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *((_QWORD *)v10 + 1) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    v10[17] = (*(_BYTE *)(a1 + 428) & 4) != 0;
    v10[18] = *(_BYTE *)(a1 + 428) & 1;
    v11 = (*(_BYTE *)(a1 + 428) & 2) != 0;
    v10[16] = a3;
    v10[19] = v11;
    *((_QWORD *)v8 + 1) = IppSetWolParametersWorker;
    *((_QWORD *)v8 + 2) = v10;
    NetioInsertWorkQueue(a1 + 248, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 200) |= 0x20u;
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set wol workitem (IPNG)");
    return 3221225626LL;
  }
}
