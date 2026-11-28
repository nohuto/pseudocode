/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C009644C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0096310 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C01863E0 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0186410 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0069D00 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C00971EC (IppFindCompartmentByIdUnderLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetAddressSet @ 0x1C00974EC (IppGetAddressSet.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IppGetNextAddress @ 0x1C009884C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, unsigned int a2, __int64 *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v9; // bl
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v11; // rdi
  int v12; // ecx
  KIRQL v13; // bl
  _QWORD *i; // rdx
  volatile signed __int32 *v15; // rsi
  KIRQL v16; // bl
  __int64 AddressOnInterface; // rax
  __int64 v18; // rdi
  int NextAddress; // ebx
  void *v20; // rsi
  int v22; // ecx
  __int64 InterfaceForThread; // rax
  void *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v29; // rdi
  __int64 AddressSet; // rax
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v33; // [rsp+28h] [rbp-28h]
  __int64 v34; // [rsp+30h] [rbp-20h] BYREF
  __int128 v35; // [rsp+38h] [rbp-18h]

  v3 = (_QWORD *)a1[2];
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0uLL;
  v6 = *a1;
  v33 = a3;
  v7 = *(_QWORD *)(v6 + 32);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v34, (char *)&v34 + 4);
  ThreadObjectCompartmentId = HIDWORD(v34);
  if ( !HIDWORD(v34) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 17736));
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v7 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 17744));
  v11 = CompartmentByIdUnderLock;
  KeLowerIrql(v9);
  if ( v11 )
  {
    v35 = *(_OWORD *)(v11 + 4);
    IppDereferenceCompartment((PVOID)v11);
  }
  v12 = *((_DWORD *)a1 + 8);
  if ( !v12 )
  {
    v13 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 17752));
    for ( i = *(_QWORD **)(v7 + 17768); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v7 + 17768) )
      {
        v15 = 0LL;
        goto LABEL_12;
      }
      v15 = (volatile signed __int32 *)(i - 19);
      if ( *v3 == *(i - 17) )
        break;
    }
    _InterlockedIncrement(v15 + 36);
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
    KeLowerIrql(v13);
    if ( !v15 )
      return 3221226021LL;
    if ( !IppIsCompartmentAccessibleByThread(*(_QWORD *)v15, &v34, 1) )
    {
      IppDereferenceInterface((PVOID)v15);
      v15 = 0LL;
    }
    if ( !v15 )
      return 3221226021LL;
    v16 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v15 + 96);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v15, v3 + 1);
    _InterlockedDecrement(v15 + 98);
    v18 = AddressOnInterface;
    KeLowerIrql(v16);
    if ( v18 )
    {
      if ( *(_DWORD *)(v18 + 24) == a2 )
      {
        NextAddress = 0;
      }
      else
      {
        NextAddress = -1073741275;
        IppDereferenceLocalAddress(v18);
        v18 = 0LL;
      }
    }
    else
    {
      NextAddress = -1073741275;
    }
    IppDereferenceInterface((PVOID)v15);
    goto LABEL_20;
  }
  v22 = v12 - 1;
  if ( v22 )
  {
    if ( v22 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v7, &v34, 0LL, v3);
  v24 = (void *)InterfaceForThread;
  if ( !InterfaceForThread
    || (v20 = v3 + 1,
        v25 = IppGetAddressSet(InterfaceForThread, a2),
        v27 = IppGetNextAddress(v26, v3 + 1, v25, &v32),
        IppDereferenceInterface(v24),
        v27 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v34, v3);
      v29 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      AddressSet = IppGetAddressSet(NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v31, 0LL, AddressSet, &v32);
      *v3 = *((_QWORD *)v29 + 2);
      IppDereferenceInterface((PVOID)v29);
      if ( NextAddress >= 0 )
        goto LABEL_31;
    }
    NextAddress = -2147483622;
LABEL_31:
    v18 = v32;
LABEL_20:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
    v20 = v3 + 1;
    goto LABEL_22;
  }
  v18 = v32;
LABEL_22:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
    memmove(v20, **(const void ***)(v18 + 16), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v33 = v18;
  return 0LL;
}
