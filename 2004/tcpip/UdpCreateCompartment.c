/*
 * XREFs of UdpCreateCompartment @ 0x1C011AF40
 * Callers:
 *     <none>
 * Callees:
 *     InetCreatePortPool @ 0x1C00F1D60 (InetCreatePortPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetWakeApplyPortRange @ 0x1C01B9F74 (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1C01BA030 (InetWakeFindPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *PoolWithTag; // rdi
  void *v6; // r10
  void *v7; // r8
  void *v8; // rdx
  void *v9; // rax
  int v10; // r11d
  int v11; // r9d
  int v12; // ecx
  char *PortPool; // rax
  __int64 v14; // r8
  int v16; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v16 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436455u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v6 = &unk_1C0200688;
  v7 = &unk_1C02005B8;
  if ( a2 != 1 )
    v7 = 0LL;
  v8 = &unk_1C0200550;
  if ( a2 != 1 )
    v8 = 0LL;
  v9 = &unk_1C0200620;
  v10 = 5;
  v11 = 3;
  if ( a2 != 1 )
  {
    v11 = 0;
    v10 = 0;
    v6 = 0LL;
  }
  v12 = 4;
  if ( a2 != 1 )
  {
    v12 = 0;
    v9 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (__int64)&UdpInetTransport,
               (__int64)UdpPortPoolQueryLocalAddressFunction,
               (__int64)UdpPortPoolQuerySecurityFunction,
               (__int64)UdpPortPoolReferenceFunction,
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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"port pool (UDP)");
    ExFreePoolWithTag(PoolWithTag, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(UdpWakePortPool, PortPool, &v16);
    NetioNcmStoreRtcPortRange(&v16, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = PoolWithTag;
  return v2;
}
