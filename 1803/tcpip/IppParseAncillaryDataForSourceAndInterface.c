/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C0075280
 * Callers:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0087564 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindInterfaceByAddress @ 0x1C014931C (IppFindInterfaceByAddress.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  unsigned int LocalUnspecifiedAddress; // edi
  __int64 v10; // r10
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned __int64 v13; // rax
  int v14; // r9d
  int v15; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v16; // eax
  __int64 v17; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v18; // ebx
  int v19; // r15d
  volatile signed __int32 *InterfaceByAddress; // rsi
  KIRQL v21; // r12
  _QWORD *i; // rax
  __int64 v23; // r15
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r8
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  char v31; // [rsp+90h] [rbp+8h]
  __int64 v32; // [rsp+98h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 40);
  v32 = v6;
  LocalUnspecifiedAddress = 0;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v10 = a3;
    v31 = 1;
    if ( *(_QWORD *)a3 < 0x10uLL )
      return (unsigned int)-1073741811;
    v11 = *(_QWORD *)a3 - 16LL;
    v12 = a3 + 16;
    v13 = (v11 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 < 0x10 || a2 < v13 )
      return (unsigned int)-1073741811;
    v14 = *(_DWORD *)(a3 + 12);
    a3 += v13;
    a2 -= v13;
  }
  while ( ((v14 - 19) & 0xFFFFFFDF) != 0 );
  v15 = *(_DWORD *)(v6 + 24);
  if ( *(_DWORD *)(v10 + 8) != v15 )
    return (unsigned int)-1073741811;
  v16 = scopeid_unspecified.0;
  if ( v15 == 41 )
  {
    if ( v11 < 0x14 )
      return (unsigned int)-1073741811;
    v17 = *(unsigned int *)(v12 + 16);
    if ( v14 == 51 )
    {
      if ( v11 < 0x18 )
        return (unsigned int)-1073741811;
      v18 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v12 + 20);
      goto LABEL_14;
    }
LABEL_47:
    v18 = scopeid_unspecified.0;
    goto LABEL_15;
  }
  if ( v15 || v11 < 8 )
    return (unsigned int)-1073741811;
  v17 = *(unsigned int *)(v12 + 4);
  if ( v14 != 51 )
    goto LABEL_47;
  if ( v11 < 0xC )
    return (unsigned int)-1073741811;
  v18 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v12 + 8);
LABEL_14:
  v31 = 0;
LABEL_15:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v17;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 || !v12 )
    return LocalUnspecifiedAddress;
  if ( v18 != scopeid_unspecified.0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(v6 + 176))(v12, v17, a3) )
      return (unsigned int)-1073741811;
    v16 = scopeid_unspecified.0;
  }
  v19 = *(_DWORD *)(a4 + 8);
  InterfaceByAddress = *(volatile signed __int32 **)a4;
  if ( v19 )
  {
    if ( !InterfaceByAddress )
    {
      v21 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 144), &v29);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
      }
      for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)(a1 + 160) )
        {
          InterfaceByAddress = 0LL;
          goto LABEL_32;
        }
        InterfaceByAddress = (volatile signed __int32 *)(i - 21);
        if ( *((_DWORD *)i - 40) == v19 )
          break;
      }
      _InterlockedIncrement(InterfaceByAddress + 36);
LABEL_32:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
      KeLowerIrql(v21);
      v6 = v32;
      goto LABEL_33;
    }
LABEL_58:
    _InterlockedIncrement(InterfaceByAddress + 36);
    goto LABEL_33;
  }
  if ( InterfaceByAddress )
    goto LABEL_58;
  if ( v18 != v16 )
  {
    *(_QWORD *)(a5 + 16) = v12;
    *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a5 + 8) = v18;
    return LocalUnspecifiedAddress;
  }
  InterfaceByAddress = (volatile signed __int32 *)IppFindInterfaceByAddress(a1, v12, a3);
LABEL_33:
  if ( !InterfaceByAddress )
    return (unsigned int)-1073741811;
  v23 = *(_QWORD *)(*(_QWORD *)InterfaceByAddress + 40LL);
  v24 = (*(__int64 (__fastcall **)(__int64))(v23 + 168))(v12);
  v26 = v24;
  v27 = 0LL;
  if ( v24 != 14 && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v23 + 28), (const IN6_ADDR *)v12) )
    v27 = IppGetInterfaceScopeZoneInline(InterfaceByAddress, (unsigned int)v26) & 0xFFFFFFF;
  if ( v18 != scopeid_unspecified.0 && v18 != (_DWORD)v27 )
  {
    IppDereferenceInterface((PVOID)InterfaceByAddress);
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a5 + 16) = v12;
  *(_DWORD *)(a5 + 8) = v27;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(v6 + 176))(v12, v25, v27, v26) )
  {
    if ( v31 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceByAddress + 48, &LockHandle);
      while ( *((_DWORD *)InterfaceByAddress + 98) )
        ;
      LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(InterfaceByAddress, a6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(a5 + 16) = 0LL;
    }
  }
  if ( *((int *)InterfaceByAddress + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(InterfaceByAddress + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceByAddress + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceByAddress);
  return LocalUnspecifiedAddress;
}
