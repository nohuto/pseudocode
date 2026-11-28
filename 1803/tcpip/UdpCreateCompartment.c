/*
 * XREFs of UdpCreateCompartment @ 0x1C0114280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     InetCreatePortPool @ 0x1C01A5358 (InetCreatePortPool.c)
 *     InetWakeApplyPortRange @ 0x1C01A714C (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1C01A7268 (InetWakeFindPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v4; // ebx
  _QWORD *PoolWithTag; // rdi
  void *v6; // r10
  void *v7; // r8
  void *v8; // rdx
  void *v9; // rax
  int v10; // r11d
  int v11; // r9d
  int v12; // ecx
  __int64 PortPool; // rax
  __int64 v14; // r8
  char v16; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436455u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v6 = &unk_1C01E31E8;
  v7 = &unk_1C01E3118;
  if ( a2 != 1 )
    v7 = 0LL;
  v8 = &unk_1C01E30B0;
  if ( a2 != 1 )
    v8 = 0LL;
  v9 = &unk_1C01E3180;
  if ( a2 != 1 )
    v9 = 0LL;
  v10 = 5;
  if ( a2 != 1 )
    v10 = 0;
  v11 = 3;
  if ( a2 != 1 )
  {
    v11 = 0;
    v6 = 0LL;
  }
  v12 = 4;
  if ( a2 != 1 )
    v12 = 0;
  PortPool = InetCreatePortPool(
               (int)&UdpInetTransport,
               (int)UdpPortPoolQueryLocalAddressFunction,
               (int)UdpPortPoolQuerySecurityFunction,
               (int)UdpPortPoolReferenceFunction,
               (__int64)UdpPortPoolFilterFunction,
               (__int64)v9,
               v12,
               0LL,
               0,
               (__int64)v8,
               (__int64)v7,
               v11,
               (__int64)v6,
               v10,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment);
  *PoolWithTag = PortPool;
  if ( !PortPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"port pool (UDP)");
    ExFreePoolWithTag(PoolWithTag, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(PortPool, &v16);
    NetioNcmStoreRtcPortRange(&v16, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = PoolWithTag;
  return v4;
}
