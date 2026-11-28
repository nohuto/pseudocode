/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C00B5210
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00B5880 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00B5528 (IppGetNextInterfaceOnCompartment.c)
 *     IppFreeFlatAddressSet @ 0x1C00B5724 (IppFreeFlatAddressSet.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  _QWORD *v6; // r15
  __int64 v7; // rsi
  __int64 NextInterfaceOnCompartment; // rdi
  _QWORD *v9; // rsi
  PRTL_AVL_TABLE *v10; // r12
  __int64 v11; // rax
  SIZE_T v12; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rax
  PRTL_AVL_TABLE *v15; // rcx
  PRTL_AVL_TABLE *v16; // rax
  PRTL_AVL_TABLE *v17; // r8
  PRTL_AVL_TABLE v18; // r9
  volatile signed __int32 **v19; // r12
  volatile signed __int32 *v20; // r14
  char *v22; // rax
  char *v23; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-79h]
  int v26; // [rsp+44h] [rbp-75h]
  unsigned int Size; // [rsp+48h] [rbp-71h]
  __int64 AllocateRoutine_low; // [rsp+58h] [rbp-61h]
  __int64 Buf2; // [rsp+60h] [rbp-59h] BYREF
  __int64 v31; // [rsp+68h] [rbp-51h]
  _DWORD *v32; // [rsp+70h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp-29h] BYREF
  ULONG RestartKey[8]; // [rsp+A8h] [rbp-11h] BYREF

  v4 = 0;
  v32 = a4;
  v5 = a2;
  v31 = a1;
  if ( !a2 )
    v5 = a1;
  v26 = 0;
  v6 = a3;
  a3[1] = a3;
  v7 = a1;
  *a3 = a3;
  while ( 1 )
  {
    NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v5, 0LL);
    if ( NextInterfaceOnCompartment )
      break;
LABEL_40:
    if ( v5 == v7 )
    {
      *v32 = v26;
      return v4;
    }
    v5 = v7;
  }
  while ( 1 )
  {
    v9 = 0LL;
    memset(RestartKey, 0, sizeof(RestartKey));
    v10 = (PRTL_AVL_TABLE *)(NextInterfaceOnCompartment + 600);
    Buf2 = *(_QWORD *)(NextInterfaceOnCompartment + 16);
    NewIrql = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(NextInterfaceOnCompartment + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(NextInterfaceOnCompartment + 384), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = *(unsigned int *)(NextInterfaceOnCompartment + 592);
    if ( (_DWORD)v11 )
      break;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 392));
    KeLowerIrql(NewIrql);
    if ( *(int *)(NextInterfaceOnCompartment + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterfaceOnCompartment + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(NextInterfaceOnCompartment + 136),
        IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)NextInterfaceOnCompartment);
    v19 = (volatile signed __int32 **)(v5 + 160);
    NextInterfaceOnCompartment = 0LL;
    NewIrqla = KfRaiseIrql(2u);
    memset(&v34, 0, sizeof(v34));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 144), &v34);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
    }
    v20 = *v19;
    if ( *v19 != (volatile signed __int32 *)v19 )
    {
      while ( memcmp((const void *)(v20 - 38), &Buf2, 8uLL) <= 0 )
      {
        v20 = *(volatile signed __int32 **)v20;
        if ( v20 == (volatile signed __int32 *)v19 )
          goto LABEL_35;
      }
      NextInterfaceOnCompartment = (__int64)(v20 - 42);
      _InterlockedIncrement(v20 - 6);
LABEL_35:
      v6 = a3;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    KeLowerIrql(NewIrqla);
    if ( v9 )
      qsort(v9 + 3, *((unsigned int *)v9 + 4), 8uLL, QSortLocalAddrCompProc);
    if ( !NextInterfaceOnCompartment )
    {
      v7 = v31;
      goto LABEL_40;
    }
  }
  v12 = 8 * v11 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x73617049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v12);
    v14 = (_QWORD *)v6[1];
    if ( (_QWORD *)*v14 != v6 )
      __fastfail(3u);
    *v9 = v6;
    v9[1] = v14;
    *v14 = v9;
    v6[1] = v9;
    while ( 1 )
    {
      if ( *(_QWORD *)(NextInterfaceOnCompartment + 608) )
      {
        v15 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v15 = (PRTL_AVL_TABLE *)*v10;
        if ( v15 == v10 )
          *(_QWORD *)&RestartKey[2] = 0LL;
        else
          *(_QWORD *)&RestartKey[2] = *v15;
        v16 = 0LL;
        if ( v15 != v10 )
          v16 = v15;
      }
      else
      {
        Size = (unsigned int)(*v10)->FreeRoutine;
        AllocateRoutine_low = LODWORD((*v10)->AllocateRoutine);
        v22 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v10,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v23 = v22;
        if ( !v22 )
        {
LABEL_24:
          v26 += *((_DWORD *)v9 + 4);
          goto LABEL_25;
        }
        memmove(&RestartKey[4], &v22[AllocateRoutine_low], Size);
        v16 = (PRTL_AVL_TABLE *)(v23 - 32);
      }
      if ( !v16 )
        goto LABEL_24;
      v17 = v16 - 9;
      if ( *((int *)v16 + 8) >= 3 && ((_BYTE)v17[7] & 1) == 0 )
      {
        v18 = v17[4];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)((char *)v18->BalancedRoot.Parent
                                          + (unsigned int)(LODWORD(v18->BalancedRoot.RightChild)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                          % HIDWORD(v18->BalancedRoot.RightChild)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v18->BalancedRoot.Balance, 2uLL);
        v9[(unsigned int)(*((_DWORD *)v9 + 4))++ + 3] = v17;
      }
    }
  }
  v4 = -1073741670;
  _InterlockedDecrement((volatile signed __int32 *)(NextInterfaceOnCompartment + 392));
  KeLowerIrql(NewIrql);
  IppDereferenceInterface((PVOID)NextInterfaceOnCompartment);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  IppFreeFlatAddressSet(v6);
  return v4;
}
