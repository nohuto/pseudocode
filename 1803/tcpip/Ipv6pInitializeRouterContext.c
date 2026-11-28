/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C0183F00
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C0185320 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00F2288 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  _QWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdi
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"IPv6 router context (IPNG)");
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
