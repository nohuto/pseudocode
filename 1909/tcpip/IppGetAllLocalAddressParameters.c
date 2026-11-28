/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C0097B1C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00979E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0185DD0 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0185E00 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C006AB90 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00988BC (IppFindCompartmentByIdUnderLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00988F4 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetAddressSet @ 0x1C0098BBC (IppGetAddressSet.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, unsigned int a2, __int64 *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v10; // bl
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v12; // rdi
  int v13; // ecx
  KIRQL v14; // bl
  _QWORD *i; // rdx
  volatile signed __int32 *v16; // rsi
  KIRQL v17; // bl
  __int64 AddressOnInterface; // rax
  __int64 v19; // rdi
  int NextAddress; // ebx
  void *v21; // rsi
  int v23; // ecx
  __int64 InterfaceForThread; // rax
  void *v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v30; // rdi
  __int64 AddressSet; // rax
  __int64 v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v34; // [rsp+28h] [rbp-28h]
  __int64 v35; // [rsp+30h] [rbp-20h] BYREF
  __int128 v36; // [rsp+38h] [rbp-18h]

  v3 = (_QWORD *)a1[2];
  v33 = 0LL;
  v35 = 0LL;
  v36 = 0uLL;
  v6 = *a1;
  v34 = a3;
  v7 = *(_QWORD *)(v6 + 32);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v35, (char *)&v35 + 4);
  ThreadObjectCompartmentId = HIDWORD(v35);
  if ( !HIDWORD(v35) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8);
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 17736));
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v7 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 17744));
  v12 = CompartmentByIdUnderLock;
  KeLowerIrql(v10);
  if ( v12 )
  {
    v36 = *(_OWORD *)(v12 + 4);
    IppDereferenceCompartment((PVOID)v12);
  }
  v13 = *((_DWORD *)a1 + 8);
  if ( !v13 )
  {
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 17752));
    for ( i = *(_QWORD **)(v7 + 17768); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v7 + 17768) )
      {
        v16 = 0LL;
        goto LABEL_12;
      }
      v16 = (volatile signed __int32 *)(i - 19);
      if ( *v3 == *(i - 17) )
        break;
    }
    _InterlockedIncrement(v16 + 36);
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
    KeLowerIrql(v14);
    if ( !v16 )
      return 3221226021LL;
    if ( !IppIsCompartmentAccessibleByThread(*(_QWORD *)v16, &v35, 1) )
    {
      IppDereferenceInterface((PVOID)v16);
      v16 = 0LL;
    }
    if ( !v16 )
      return 3221226021LL;
    v17 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v16 + 96);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v16, v3 + 1);
    _InterlockedDecrement(v16 + 98);
    v19 = AddressOnInterface;
    KeLowerIrql(v17);
    if ( v19 )
    {
      if ( *(_DWORD *)(v19 + 24) == a2 )
      {
        NextAddress = 0;
      }
      else
      {
        NextAddress = -1073741275;
        IppDereferenceLocalAddress(v19);
        v19 = 0LL;
      }
    }
    else
    {
      NextAddress = -1073741275;
    }
    IppDereferenceInterface((PVOID)v16);
    goto LABEL_20;
  }
  v23 = v13 - 1;
  if ( v23 )
  {
    if ( v23 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v7, &v35, 0LL, v3);
  v25 = (void *)InterfaceForThread;
  if ( !InterfaceForThread
    || (v21 = v3 + 1,
        v26 = IppGetAddressSet(InterfaceForThread, a2),
        v28 = IppGetNextAddress(v27, v3 + 1, v26, &v33),
        IppDereferenceInterface(v25),
        v28 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v35, v3);
      v30 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      AddressSet = IppGetAddressSet(NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v32, 0LL, AddressSet, &v33);
      *v3 = *((_QWORD *)v30 + 2);
      IppDereferenceInterface((PVOID)v30);
      if ( NextAddress >= 0 )
        goto LABEL_31;
    }
    NextAddress = -2147483622;
LABEL_31:
    v19 = v33;
LABEL_20:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
    v21 = v3 + 1;
    goto LABEL_22;
  }
  v19 = v33;
LABEL_22:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 16LL);
    memmove(v21, **(const void ***)(v19 + 16), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v34 = v19;
  return 0LL;
}
