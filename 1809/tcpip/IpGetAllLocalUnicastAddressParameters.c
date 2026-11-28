/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1C00A4DE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00A51F4 (IppFindCompartmentByIdUnderLock.c)
 *     IppFillUnicastAddressRw @ 0x1C00A522C (IppFillUnicastAddressRw.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 *a1)
{
  __int64 v1; // rax
  char *v2; // r15
  __int64 v4; // r13
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v6; // r12
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v8; // rbx
  int v9; // ecx
  KIRQL v10; // bl
  _QWORD *i; // r8
  volatile signed __int32 *v12; // rsi
  _DWORD *v13; // rdx
  KIRQL v14; // bl
  __int64 AddressOnInterface; // rax
  __int64 v16; // rdi
  int v17; // ebx
  void *v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // xmm1_8
  unsigned int *v22; // r12
  int v23; // esi
  const IN6_ADDR *v24; // rbx
  __int64 v25; // r15
  int v26; // r8d
  BOOLEAN v27; // al
  int v28; // ecx
  __int64 *v29; // rdx
  _QWORD *v30; // rcx
  int v32; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v34; // rdi
  int NextAddress; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // [rsp+28h] [rbp-39h] BYREF
  __int64 v40; // [rsp+30h] [rbp-31h]
  __int128 v41; // [rsp+38h] [rbp-29h] BYREF
  __int64 v42; // [rsp+48h] [rbp-19h]
  int v43; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-9h] BYREF
  __int64 v45; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v46; // [rsp+78h] [rbp+17h]

  v1 = *a1;
  v2 = (char *)a1[2];
  v39 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v45 = 0LL;
  v46 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v45, (char *)&v45 + 4);
  ThreadObjectCompartmentId = HIDWORD(v45);
  if ( !HIDWORD(v45) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v4 + 19824, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19848));
  v8 = CompartmentByIdUnderLock;
  KeLowerIrql(v6);
  if ( v8 )
  {
    v46 = *(_OWORD *)(v8 + 4);
    IppDereferenceCompartment((PVOID)v8);
  }
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    v32 = v9 - 1;
    if ( v32 )
    {
      if ( v32 != 1 )
        return (unsigned int)-1073741811;
    }
    else
    {
      memset(v2, 0, *((unsigned int *)a1 + 6));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v45, 0, v2);
    v34 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v18 = v2 + 8;
      NextAddress = IppGetNextAddress(InterfaceForThread, v2 + 8, InterfaceForThread + 150, &v39);
      IppDereferenceInterface((PVOID)v34);
      if ( NextAddress >= 0 )
      {
        v16 = v39;
        goto LABEL_23;
      }
    }
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)&v45, v2);
      v37 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      v17 = IppGetNextAddress(NextInterfaceForThread, 0LL, NextInterfaceForThread + 150, &v39);
      *(_QWORD *)v2 = *((_QWORD *)v37 + 2);
      IppDereferenceInterface((PVOID)v37);
      if ( v17 >= 0 )
        goto LABEL_50;
    }
    v17 = -2147483622;
LABEL_50:
    v16 = v39;
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19856));
    for ( i = *(_QWORD **)(v4 + 19872); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v4 + 19872) )
      {
        v12 = 0LL;
        goto LABEL_14;
      }
      v12 = (volatile signed __int32 *)(i - 19);
      if ( *(_QWORD *)v2 == *(i - 17) )
        break;
    }
    _InterlockedIncrement(v12 + 36);
LABEL_14:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19864));
    KeLowerIrql(v10);
    if ( !v12 )
      return (unsigned int)-1073741275;
    v13 = *(_DWORD **)v12;
    if ( HIDWORD(v45) != **(_DWORD **)v12 )
    {
      v38 = v46 - *(_QWORD *)(v13 + 1);
      if ( (_QWORD)v46 == *(_QWORD *)(v13 + 1) )
        v38 = *((_QWORD *)&v46 + 1) - *(_QWORD *)(v13 + 3);
      if ( v38 && v45 != 0x1FFFFFFFFLL )
      {
        IppDereferenceInterface((PVOID)v12);
        v12 = 0LL;
      }
    }
    if ( !v12 )
      return (unsigned int)-1073741275;
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v12 + 96);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)v12, v2 + 8);
    _InterlockedDecrement(v12 + 98);
    v16 = AddressOnInterface;
    KeLowerIrql(v14);
    if ( v16 )
    {
      if ( *(_DWORD *)(v16 + 24) == 1 )
      {
        v17 = 0;
      }
      else
      {
        v17 = -1073741275;
        IppDereferenceLocalAddress(v16);
        v16 = 0LL;
      }
    }
    else
    {
      v17 = -1073741275;
    }
    IppDereferenceInterface((PVOID)v12);
  }
  if ( v17 < 0 )
  {
    v16 = v40;
    goto LABEL_26;
  }
  v18 = v2 + 8;
LABEL_23:
  if ( *((_DWORD *)a1 + 8) )
  {
    *(_QWORD *)v2 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
    memmove(v18, **(const void ***)(v16 + 16), *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
  }
  v17 = 0;
LABEL_26:
  if ( v17 < 0 )
    return (unsigned int)v17;
  if ( a1[5] )
  {
    IppFillUnicastAddressRw(v16, &v41);
    v19 = a1[5];
    v20 = v43;
    v21 = v42;
    *(_OWORD *)v19 = v41;
    *(_QWORD *)(v19 + 16) = v21;
    *(_DWORD *)(v19 + 24) = v20;
  }
  if ( !a1[7] )
    goto LABEL_39;
  v22 = *(unsigned int **)(v16 + 8);
  v40 = 0LL;
  v23 = 0;
  v24 = **(const IN6_ADDR ***)(v16 + 16);
  v25 = *(_QWORD *)(*(_QWORD *)v22 + 40LL);
  v26 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v25 + 160))(v24);
  if ( v26 != 14 )
  {
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      v27 = IN6_IS_ADDR_LOOPBACK(v24);
      goto LABEL_33;
    }
    if ( v24->u.Byte[0] != 127 )
    {
      v27 = 0;
LABEL_33:
      if ( !v27 )
        v23 = IppGetInterfaceScopeZoneInline(v22, v26) & 0xFFFFFFF;
    }
  }
  v28 = *(_DWORD *)(v16 + 104);
  LODWORD(v40) = v23;
  if ( v28 == 4 && !*(_DWORD *)(*(_QWORD *)(v16 + 8) + 32LL) )
    v28 = 3;
  v29 = (__int64 *)a1[7];
  HIDWORD(v40) = v28;
  *v29 = v40;
LABEL_39:
  v30 = (_QWORD *)a1[9];
  if ( v30 )
    *v30 = *(_QWORD *)(v16 + 64);
  IppDereferenceLocalAddress(v16);
  return 0LL;
}
