/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C01A6320
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     IppComputeCurrentTickCount @ 0x1C0064F38 (IppComputeCurrentTickCount.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00BB67C (RtlInitializeScalableMrswLock.c)
 *     TtCreateTable @ 0x1C00BDC74 (TtCreateTable.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     TtDestroyTable @ 0x1C0179420 (TtDestroyTable.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _QWORD *v6; // rbx
  int v7; // eax
  __int16 v8; // r9
  char *Table; // rax
  __int64 v10; // r8
  void *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 384;
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  if ( !*(_QWORD *)(a1 + 992) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x6F725049u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x180uLL);
      v7 = IppComputeCurrentTickCount();
      Table = TtCreateTable(v7, v8, 0);
      v6[45] = Table;
      if ( Table )
      {
        v6[42] = v6 + 41;
        v6[41] = v6 + 41;
        v6[44] = v6 + 43;
        v6[43] = v6 + 43;
        RtlInitializeScalableMrswLock((__int64)v6);
        *(_QWORD *)(a1 + 992) = v6;
      }
      else
      {
        v3 = -1073741670;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v10,
            L"IPv6 router context DNS config timer table (IPNG)");
        v11 = (void *)v6[45];
        if ( v11 )
          TtDestroyTable(v11);
        ExFreePoolWithTag(v6, 0x6F725049u);
      }
    }
    else
    {
      v3 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPv6 router context (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
