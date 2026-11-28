/*
 * XREFs of TcpCreateCompartment @ 0x1C00C1460
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C00C1744 (InetWakeFindPortRange.c)
 *     InetCreatePortPool @ 0x1C00C1800 (InetCreatePortPool.c)
 *     InetInitializeSmartPortRange @ 0x1C00C1DD8 (InetInitializeSmartPortRange.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     InetDeletePortPool @ 0x1C01BF73C (InetDeletePortPool.c)
 *     InetWakeApplyPortRange @ 0x1C01C06F4 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(PVOID **a1, int a2)
{
  PVOID *PoolWithTag; // rsi
  int v5; // r11d
  int v6; // r8d
  int v7; // ecx
  int v8; // edi
  void *v9; // rbx
  void *v10; // r10
  void *v11; // r9
  void *v12; // rdx
  void *v13; // rax
  __int64 PortPool; // rax
  int v15; // ebx
  int v17; // [rsp+C0h] [rbp+18h] BYREF

  v17 = 0;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436354u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v5 = 19;
  v6 = 34;
  if ( a2 != 1 )
    v6 = 0;
  v7 = 20;
  if ( a2 != 1 )
    v7 = 0;
  v8 = 29;
  if ( a2 != 1 )
    v8 = 0;
  v9 = &unk_1C02049C8;
  v10 = &unk_1C02045B8;
  v11 = &unk_1C0204550;
  if ( a2 != 1 )
    v11 = 0LL;
  v12 = &unk_1C0204BD0;
  if ( a2 != 1 )
    v12 = 0LL;
  v13 = &unk_1C0204620;
  if ( a2 != 1 )
  {
    v9 = 0LL;
    v5 = 0;
    v10 = 0LL;
    v13 = 0LL;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)&TcpInetTransport,
               (unsigned int)TcpPortPoolQueryLocalAddressFunction,
               (unsigned int)TcpPortPoolQuerySecurityFunction,
               (unsigned int)TcpPortPoolReferenceFunction,
               (__int64)v13,
               v7,
               (__int64)v12,
               v6,
               (__int64)v11,
               (__int64)v10,
               v5,
               (__int64)v9,
               v8,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment);
  *PoolWithTag = (PVOID)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_bdb3c82b43a33813f39f8b0c95315347_Traceguids);
    }
    goto LABEL_21;
  }
  v15 = InetInitializeSmartPortRange(PortPool);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_bdb3c82b43a33813f39f8b0c95315347_Traceguids,
        (unsigned int)v15);
    }
    InetDeletePortPool(*PoolWithTag);
LABEL_21:
    ExFreePoolWithTag(PoolWithTag, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(TcpWakePortPool, *PoolWithTag, &v17);
    NetioNcmStoreRtcPortRange(&v17, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(*PoolWithTag);
  }
  *a1 = PoolWithTag;
  return (unsigned int)v15;
}
