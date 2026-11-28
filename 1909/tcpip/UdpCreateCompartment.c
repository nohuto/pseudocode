/*
 * XREFs of UdpCreateCompartment @ 0x1C00C3530
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C00C3684 (InetWakeFindPortRange.c)
 *     InetCreatePortPool @ 0x1C00C3740 (InetCreatePortPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     InetWakeApplyPortRange @ 0x1C01C01B4 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall UdpCreateCompartment(_QWORD *a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *PoolWithTag; // rdi
  int v6; // r11d
  int v7; // r9d
  int v8; // ecx
  void *v9; // r10
  void *v10; // r8
  void *v11; // rdx
  void *v12; // rax
  __int64 PortPool; // rax
  int v15; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 0;
  v15 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436455u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v6 = 5;
  v7 = 3;
  if ( a2 != 1 )
    v7 = 0;
  v8 = 4;
  if ( a2 != 1 )
    v8 = 0;
  v9 = &unk_1C0204F98;
  v10 = &unk_1C0204EC8;
  if ( a2 != 1 )
    v10 = 0LL;
  v11 = &unk_1C0204E60;
  if ( a2 != 1 )
    v11 = 0LL;
  v12 = &unk_1C0204F30;
  if ( a2 != 1 )
  {
    v6 = 0;
    v9 = 0LL;
    v12 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)UdpInetTransport,
               (unsigned int)UdpPortPoolQueryLocalAddressFunction,
               (unsigned int)UdpPortPoolQuerySecurityFunction,
               (unsigned int)UdpPortPoolReferenceFunction,
               (__int64)v12,
               v8,
               0LL,
               0,
               (__int64)v11,
               (__int64)v10,
               v7,
               (__int64)v9,
               v6,
               -2147479382,
               (__int64)UdpGetPortPoolInCurrentCompartment);
  *PoolWithTag = PortPool;
  if ( !PortPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    ExFreePoolWithTag(PoolWithTag, 0x6F436455u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(UdpWakePortPool, PortPool, &v15);
    NetioNcmStoreRtcPortRange(&v15, 17LL);
  }
  else
  {
    InetWakeApplyPortRange(PortPool);
  }
  *a1 = PoolWithTag;
  return v2;
}
