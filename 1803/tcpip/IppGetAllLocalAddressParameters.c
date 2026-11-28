/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C0031B94
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0031AF0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0159290 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01592C0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppGetNextInterfaceForThread @ 0x1C0039AF0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C003A44C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextAddress @ 0x1C0080EE8 (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, __int64 *a3)
{
  __int64 v3; // rax
  _QWORD *v5; // r14
  __int64 v8; // rbp
  int v9; // ecx
  KIRQL v10; // bl
  _QWORD *i; // rdx
  volatile signed __int32 *v12; // rdi
  __int64 v13; // r8
  KIRQL v14; // bl
  __int64 AddressOnInterface; // rax
  __int64 v16; // rsi
  int NextAddress; // ebx
  void *v18; // rdi
  int v20; // ecx
  char *InterfaceForThread; // rsi
  __int64 v22; // rax
  int v23; // ebx
  _QWORD *NextInterfaceForThread; // rdi
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v27[24]; // [rsp+28h] [rbp-60h] BYREF

  v3 = *a1;
  v5 = (_QWORD *)a1[2];
  v26 = 0LL;
  v8 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v8, v27);
  v9 = *((_DWORD *)a1 + 8);
  if ( !v9 )
  {
    v10 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 17760));
    for ( i = *(_QWORD **)(v8 + 17776); i != (_QWORD *)(v8 + 17776); i = (_QWORD *)*i )
    {
      v12 = (volatile signed __int32 *)(i - 19);
      if ( *v5 == *(i - 17) )
      {
        _InterlockedIncrement(v12 + 36);
        goto LABEL_6;
      }
    }
    v12 = 0LL;
LABEL_6:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17768));
    KeLowerIrql(v10);
    if ( !v12 )
      return 3221226021LL;
    LOBYTE(v13) = 1;
    if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(*(_QWORD *)v12, v27, v13) )
    {
      IppDereferenceInterface((PVOID)v12);
      v12 = 0LL;
    }
    if ( !v12 )
      return 3221226021LL;
    v14 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v12 + 96);
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v12, v5 + 1);
    _InterlockedDecrement(v12 + 98);
    v16 = AddressOnInterface;
    KeLowerIrql(v14);
    if ( v16 )
    {
      if ( *(_DWORD *)(v16 + 24) == a2 )
      {
        NextAddress = 0;
      }
      else
      {
        NextAddress = -1073741275;
        IppDereferenceLocalAddress(v16);
        v16 = 0LL;
      }
    }
    else
    {
      NextAddress = -1073741275;
    }
    IppDereferenceInterface((PVOID)v12);
    goto LABEL_14;
  }
  v20 = v9 - 1;
  if ( v20 )
  {
    if ( v20 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v5, 0, *((unsigned int *)a1 + 6));
  }
  InterfaceForThread = (char *)IppFindInterfaceForThread(v8, v27, 0LL, v5);
  if ( !InterfaceForThread
    || (a2 != 1 ? (a2 == 2 ? (v22 = 624LL) : a2 == 4 ? (v22 = 648LL) : (v22 = 672LL)) : (v22 = 600LL),
        v18 = v5 + 1,
        v23 = IppGetNextAddress(InterfaceForThread, v5 + 1, &InterfaceForThread[v22], &v26),
        IppDereferenceInterface(InterfaceForThread),
        v23 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = (_QWORD *)IppGetNextInterfaceForThread(v8, v27, v5);
      if ( !NextInterfaceForThread )
        break;
      switch ( a2 )
      {
        case 1:
          v25 = 75LL;
          break;
        case 2:
          v25 = 78LL;
          break;
        case 4:
          v25 = 81LL;
          break;
        default:
          v25 = 84LL;
          break;
      }
      NextAddress = IppGetNextAddress(NextInterfaceForThread, 0LL, &NextInterfaceForThread[v25], &v26);
      *v5 = NextInterfaceForThread[2];
      IppDereferenceInterface(NextInterfaceForThread);
      if ( NextAddress >= 0 )
        goto LABEL_30;
    }
    NextAddress = -2147483622;
LABEL_30:
    v16 = v26;
LABEL_14:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
    v18 = v5 + 1;
    goto LABEL_16;
  }
  v16 = v26;
LABEL_16:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v5 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
    memmove(v18, **(const void ***)(v16 + 16), *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *a3 = v16;
  return 0LL;
}
