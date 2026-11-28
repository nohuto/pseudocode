/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C000A050
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppGetNextInterfaceOnCompartment @ 0x1C0009DF8 (IppGetNextInterfaceOnCompartment.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFreeFlatAddressSet @ 0x1C002ECBC (IppFreeFlatAddressSet.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 v7; // rdi
  int v8; // r15d
  volatile signed __int32 *NextInterfaceOnCompartment; // rsi
  _QWORD *v10; // rdi
  PRTL_AVL_TABLE *v11; // r14
  KIRQL v12; // r13
  __int64 v13; // rcx
  SIZE_T v14; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rax
  PRTL_AVL_TABLE *v17; // rcx
  PRTL_AVL_TABLE *v18; // rax
  PRTL_AVL_TABLE *v19; // r10
  __int64 v20; // r10
  volatile signed __int32 *i; // r14
  __int64 AllocateRoutine_low; // r13
  char *v24; // rax
  char *v25; // r15
  __int64 v26; // r8
  KIRQL NewIrql; // [rsp+40h] [rbp-98h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-98h]
  int v29; // [rsp+44h] [rbp-94h]
  unsigned int Size; // [rsp+48h] [rbp-90h]
  __int64 Buf2; // [rsp+50h] [rbp-88h] BYREF
  __int64 v32; // [rsp+58h] [rbp-80h]
  _DWORD *v33; // [rsp+60h] [rbp-78h]
  ULONG RestartKey[8]; // [rsp+68h] [rbp-70h] BYREF

  v4 = 0;
  v33 = a4;
  v32 = a1;
  v5 = a2;
  v29 = 0;
  if ( !a2 )
    v5 = a1;
  a3[1] = a3;
  *a3 = a3;
  v7 = a1;
  v8 = 0;
  while ( 1 )
  {
    NextInterfaceOnCompartment = (volatile signed __int32 *)IppGetNextInterfaceOnCompartment(v5, 0LL);
    if ( NextInterfaceOnCompartment )
      break;
LABEL_30:
    if ( v5 == v7 )
    {
      *v33 = v8;
      return v4;
    }
    v5 = v7;
  }
  while ( 1 )
  {
    v10 = 0LL;
    memset(RestartKey, 0, sizeof(RestartKey));
    v11 = (PRTL_AVL_TABLE *)(NextInterfaceOnCompartment + 150);
    Buf2 = *((_QWORD *)NextInterfaceOnCompartment + 2);
    NewIrql = KfRaiseIrql(2u);
    v12 = NewIrql;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)NextInterfaceOnCompartment + 48);
    v13 = *((unsigned int *)NextInterfaceOnCompartment + 148);
    if ( (_DWORD)v13 )
      break;
LABEL_21:
    _InterlockedDecrement(NextInterfaceOnCompartment + 98);
    KeLowerIrql(v12);
    IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
    NextInterfaceOnCompartment = 0LL;
    NewIrqla = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v5 + 144));
    for ( i = *(volatile signed __int32 **)(v5 + 160);
          i != (volatile signed __int32 *)(v5 + 160);
          i = *(volatile signed __int32 **)i )
    {
      if ( memcmp((const void *)(i - 38), &Buf2, 8uLL) > 0 )
      {
        NextInterfaceOnCompartment = i - 42;
        _InterlockedIncrement(i - 6);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    KeLowerIrql(NewIrqla);
    if ( v10 )
      qsort(v10 + 3, *((unsigned int *)v10 + 4), 8uLL, QSortLocalAddrCompProc);
    if ( !NextInterfaceOnCompartment )
    {
      v8 = v29;
      v7 = v32;
      goto LABEL_30;
    }
  }
  v14 = 8 * v13 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x73617049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v14);
    v16 = (_QWORD *)a3[1];
    if ( (_QWORD *)*v16 != a3 )
      __fastfail(3u);
    *v10 = a3;
    v10[1] = v16;
    *v16 = v10;
    a3[1] = v10;
    while ( 1 )
    {
      if ( *((_QWORD *)NextInterfaceOnCompartment + 76) )
      {
        v17 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v17 = (PRTL_AVL_TABLE *)*v11;
        if ( v17 == v11 )
          *(_QWORD *)&RestartKey[2] = 0LL;
        else
          *(_QWORD *)&RestartKey[2] = *v17;
        v18 = 0LL;
        if ( v17 != v11 )
          v18 = v17;
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v11)->AllocateRoutine);
        Size = (unsigned int)(*v11)->FreeRoutine;
        v24 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v11,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v25 = v24;
        if ( !v24 )
        {
LABEL_20:
          v12 = NewIrql;
          v29 += *((_DWORD *)v10 + 4);
          goto LABEL_21;
        }
        memmove(&RestartKey[4], &v24[AllocateRoutine_low], Size);
        v18 = (PRTL_AVL_TABLE *)(v25 - 32);
      }
      if ( !v18 )
        goto LABEL_20;
      v19 = v18 - 9;
      if ( *((int *)v18 + 8) >= 3 && ((_BYTE)v19[7] & 1) == 0 )
      {
        CarAcquireCacheAwareReference(v19[4], 1LL);
        v10[(unsigned int)(*((_DWORD *)v10 + 4))++ + 3] = v20;
      }
    }
  }
  _InterlockedDecrement(NextInterfaceOnCompartment + 98);
  v4 = -1073741670;
  KeLowerIrql(NewIrql);
  IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v26, L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v4;
}
