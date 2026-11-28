/*
 * XREFs of TcpCreateCompartment @ 0x1C00EDF20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetCreatePortPool @ 0x1C01A5358 (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x1C01A558C (InetDeletePortPool.c)
 *     InetInitializeSmartPortRange @ 0x1C01A5A6C (InetInitializeSmartPortRange.c)
 *     InetWakeApplyPortRange @ 0x1C01A714C (InetWakeApplyPortRange.c)
 *     InetWakeFindPortRange @ 0x1C01A7268 (InetWakeFindPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(PVOID **a1, int a2)
{
  PVOID *PoolWithTag; // rsi
  int v5; // ebx
  void *v6; // rbx
  void *v7; // r10
  int v8; // r11d
  void *v9; // r9
  struct _KPROCESS *v10; // rdx
  void *v11; // rax
  int v12; // r8d
  int v13; // ecx
  int v14; // edi
  __int64 PortPool; // rax
  PVOID v16; // rcx
  char v18; // [rsp+C0h] [rbp+18h] BYREF

  PoolWithTag = (PVOID *)ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436354u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  v6 = &unk_1C01E2C08;
  v7 = &unk_1C01E27F8;
  v8 = 19;
  v9 = &unk_1C01E2790;
  if ( a2 != 1 )
    v9 = 0LL;
  v10 = (struct _KPROCESS *)&unk_1C01E2E10;
  if ( a2 != 1 )
    v10 = 0LL;
  v11 = &unk_1C01E2860;
  if ( a2 != 1 )
  {
    v6 = 0LL;
    v8 = 0;
    v7 = 0LL;
  }
  v12 = 34;
  if ( a2 != 1 )
    v12 = 0;
  v13 = 20;
  if ( a2 != 1 )
  {
    v13 = 0;
    v11 = 0LL;
  }
  v14 = 29;
  if ( a2 != 1 )
    v14 = 0;
  PortPool = InetCreatePortPool(
               (int)&TcpInetTransport,
               (int)TcpPortPoolQueryLocalAddressFunction,
               (int)TcpPortPoolQuerySecurityFunction,
               (int)TcpPortPoolReferenceFunction,
               0LL,
               (__int64)v11,
               v13,
               v10,
               v12,
               (__int64)v9,
               (__int64)v7,
               v8,
               (__int64)v6,
               v14,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment);
  *PoolWithTag = (PVOID)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_bdc9439a50283fc80aeee23444b69b40_Traceguids);
    }
LABEL_20:
    ExFreePoolWithTag(PoolWithTag, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  v5 = InetInitializeSmartPortRange(PortPool);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_bdc9439a50283fc80aeee23444b69b40_Traceguids, v5);
    }
    InetDeletePortPool(*PoolWithTag);
    goto LABEL_20;
  }
  v16 = *PoolWithTag;
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(v16, &v18);
    NetioNcmStoreRtcPortRange(&v18, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(v16);
  }
  *a1 = PoolWithTag;
  return (unsigned int)v5;
}
