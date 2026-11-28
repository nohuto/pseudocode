/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C00BD3F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C006B7F4 (IppAddBandwidthListenerUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007E988 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindInterfaceByLuid @ 0x1C00904B0 (IppFindInterfaceByLuid.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     IppFindAddressOnInterface @ 0x1C00BBC08 (IppFindAddressOnInterface.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppFlushPaths @ 0x1C017C6E0 (IppFlushPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C017E470 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  __int64 v1; // r13
  __int64 AddressOnInterface; // r14
  int v4; // eax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebx
  KIRQL v8; // bl
  __int64 *i; // rdx
  _DWORD *v10; // r13
  __int64 v11; // r15
  int ThreadObjectCompartmentId; // esi
  _QWORD **v13; // rcx
  _QWORD *j; // rax
  _QWORD *v15; // rbx
  KIRQL v16; // r15
  char *v17; // rbx
  char *v18; // r14
  size_t v19; // r15
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rcx
  int v25; // eax
  __int64 v26; // r15
  int v27; // r12d
  int v28; // r13d
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 result; // rax
  _DWORD *v32; // rax
  bool v33; // zf
  __int64 v34; // rdx
  signed __int32 v35; // eax
  _DWORD *v36; // rax
  __int64 v37; // rdx
  signed __int32 v38; // eax
  void *v39; // r12
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v41; // eax
  __int64 v42; // rsi
  __int64 v43; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  char *v45; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-79h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-79h]
  __int64 v49; // [rsp+40h] [rbp-71h] BYREF
  char *v50; // [rsp+50h] [rbp-61h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-59h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp-51h] BYREF
  int *v53; // [rsp+68h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+90h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v57; // [rsp+C0h] [rbp+Fh] BYREF
  __int128 v58; // [rsp+C8h] [rbp+17h]

  v1 = *(_QWORD *)(a1 + 16);
  v53 = *(int **)(a1 + 32);
  AddressOnInterface = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = 0LL;
  v50 = (char *)v1;
  v6 = 0LL;
  v49 = 0LL;
  v7 = 0;
  if ( v4 < 0 )
    return 3221225485LL;
  if ( v4 <= 1 )
    return 3221225474LL;
  if ( v4 != 2 )
  {
    if ( v4 != 3 )
    {
      if ( v4 != 4 )
      {
        if ( v4 > 5 && v4 <= 7 )
          return 3221225474LL;
        return 3221225485LL;
      }
      if ( *(_DWORD *)(a1 + 24) >= 8u )
      {
        result = (__int64)IppFindCompartmentById((__int64)Ipv6Global, *(_DWORD *)v1);
        v39 = (void *)result;
        if ( !result )
          return result;
        if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
        {
          if ( *(_DWORD *)(a1 + 24) < 0x10u
            || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)Ipv6Global, (_QWORD *)(v1 + 8)),
                (v5 = InterfaceByLuid) != 0LL)
            && *(void **)InterfaceByLuid == v39 )
          {
            v41 = *(_DWORD *)(a1 + 24);
            v42 = v1 + 16;
            if ( v41 < 0x20 )
              v42 = 0LL;
            if ( v41 < 0x30 || (AddressOnInterface = IppFindAddressOnInterface((__int64)v5, (char *)(v1 + 32))) != 0 )
              IppFlushPaths(v39, v5, v42, AddressOnInterface, 0);
            LODWORD(v6) = 0;
          }
        }
        goto LABEL_107;
      }
    }
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 48 || *(_DWORD *)(a1 + 40) != 8 )
  {
    v7 = -1073741811;
    goto LABEL_61;
  }
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C01FC560);
  if ( !KeTestSpinLock(&qword_1C01FC558) )
  {
    _InterlockedDecrement(&dword_1C01FC560);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC558, &LockHandle);
    _InterlockedIncrement(&dword_1C01FC560);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = (__int64 *)qword_1C01FC568; ; i = (__int64 *)*i )
  {
    if ( i == &qword_1C01FC568 )
    {
      v5 = 0LL;
      goto LABEL_14;
    }
    v5 = (volatile signed __int32 *)(i - 19);
    if ( *(_QWORD *)(v1 + 8) == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v5 + 36);
LABEL_14:
  _InterlockedDecrement(&dword_1C01FC560);
  KeLowerIrql(v8);
  if ( !v5 )
    goto LABEL_117;
  v10 = *(_DWORD **)v5;
  v57 = 0LL;
  v58 = 0uLL;
  v11 = *((_QWORD *)v10 + 5);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v57, (char *)&v57 + 4);
  ThreadObjectCompartmentId = HIDWORD(v57);
  if ( !HIDWORD(v57) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrql = KfRaiseIrql(2u);
  memset(&v55, 0, sizeof(v55));
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 17736), &v55);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
  }
  v13 = (_QWORD **)(*(_QWORD *)(v11 + 17728)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v11 + 17724) - 1)));
  for ( j = *v13; j != v13; j = (_QWORD *)*j )
  {
    v15 = j - 6;
    if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15 + 8);
      LODWORD(v6) = 0;
      goto LABEL_23;
    }
  }
  LODWORD(v6) = 0;
  v15 = 0LL;
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 17744));
  KeLowerIrql(NewIrql);
  if ( v15 )
  {
    v58 = *(_OWORD *)((char *)v15 + 4);
    if ( *((int *)v15 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v15[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v15);
  }
  if ( HIDWORD(v57) != *v10 )
  {
    v43 = v58 - *(_QWORD *)(v10 + 1);
    if ( (_QWORD)v58 == *(_QWORD *)(v10 + 1) )
      v43 = *((_QWORD *)&v58 + 1) - *(_QWORD *)(v10 + 3);
    if ( v43 && v57 != 0x1FFFFFFFFLL )
    {
      IppDereferenceInterface((PVOID)v5);
      v5 = 0LL;
    }
  }
  if ( !v5 || *(_DWORD *)v50 && *(_DWORD *)v50 != **(_DWORD **)v5 )
  {
LABEL_117:
    v7 = -1073741275;
    goto LABEL_64;
  }
  v16 = KfRaiseIrql(2u);
  NewIrqla = v16;
  memset(&v56, 0, sizeof(v56));
  _InterlockedIncrement(v5 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 48) )
  {
    _InterlockedDecrement(v5 + 98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 48, &v56);
    _InterlockedIncrement(v5 + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
  }
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 160LL))((_DWORD *)v50 + 8) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v5, v50 + 32);
    goto LABEL_125;
  }
  v17 = (char *)(v5 + 150);
  v18 = (char *)*((_QWORD *)v5 + 75);
  if ( *((_QWORD *)v5 + 76) )
  {
    if ( v18 == v17 )
    {
LABEL_122:
      v18 = 0LL;
      v20 = TableInsertAsLeft;
    }
    else
    {
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v18 + 136, v50 + 32, v19) )
      {
        v18 = *(char **)v18;
        if ( v18 == v17 )
          goto LABEL_122;
      }
      v20 = TableFoundNode;
      v17 = v18;
    }
    v16 = NewIrqla;
    NodeOrParent = v17;
    SearchResult = v20;
  }
  else
  {
    v45 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)v5 + 75),
                    v50 - 72,
                    &NodeOrParent,
                    &SearchResult);
    if ( v45 )
      v18 = v45 - 32;
    else
      v18 = 0LL;
  }
  if ( !v18 )
  {
    AddressOnInterface = (__int64)IppFindAddressInAddressSetUnderLock((__int64)v5, v50 + 32, 4);
    if ( AddressOnInterface )
      goto LABEL_43;
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v5, v50 + 32, 2);
LABEL_125:
    AddressOnInterface = (__int64)MulticastAddressOnInterfaceUnderLock;
    goto LABEL_43;
  }
  v21 = *((_QWORD *)v18 - 5);
  AddressOnInterface = (__int64)(v18 - 72);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v21
                                    + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
LABEL_43:
  _InterlockedDecrement(v5 + 98);
  KeLowerIrql(v16);
  LODWORD(v6) = 0;
  if ( !AddressOnInterface )
    goto LABEL_117;
  if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    AddressOnInterface = 0LL;
  }
  if ( !AddressOnInterface || *(_DWORD *)(AddressOnInterface + 24) != 1 )
    goto LABEL_117;
  v22 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 152LL))((_DWORD *)v50 + 4);
  v23 = v22 & 0xF;
  if ( (unsigned int)v23 <= 1 )
  {
    v24 = v5 + 2;
  }
  else if ( (unsigned int)v23 < 0xE )
  {
    v24 = &v5[v23 + 192];
  }
  else
  {
    v24 = *(volatile signed __int32 **)v5;
  }
  v25 = IppFindOrCreatePath(
          *(_QWORD *)v5,
          v50 + 16,
          (v22 << 28) | *v24 & 0xFFFFFFFu,
          (__int64)v5,
          AddressOnInterface,
          &v49);
  v6 = v49;
  v7 = v25;
  if ( v25 < 0 )
    goto LABEL_61;
  v26 = v49 + 128;
  v7 = 0;
  v27 = *v53;
  v28 = v53[1];
  if ( *v53 == -1 && v28 == -1 )
    goto LABEL_61;
  NewIrqlb = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 128));
  if ( v27 == 1 )
  {
    v7 = IppAddBandwidthListenerUnderLock(v6, (void **)(v6 + 136));
  }
  else
  {
    if ( v27 )
      goto LABEL_57;
    v32 = *(_DWORD **)(v6 + 136);
    if ( v32 )
    {
      v33 = (*v32)-- == 1;
      if ( v33 )
      {
        ExFreePoolWithTag(*(PVOID *)(v6 + 136), 0);
        *(_QWORD *)(v6 + 136) = 0LL;
        v34 = v49;
        *(_DWORD *)(v49 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v34 + 80) )
          goto LABEL_136;
        v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 80), 0xFFFFFFFF);
        v6 = v49;
        if ( v35 == 1 )
        {
          IppCleanupPathForReuse(v49);
          FsbFree(v6);
        }
      }
    }
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
LABEL_57:
    if ( v28 == 1 )
    {
      v7 = IppAddBandwidthListenerUnderLock(v6, (void **)(v26 + 16));
    }
    else if ( !v28 )
    {
      v36 = *(_DWORD **)(v26 + 16);
      if ( v36 )
      {
        v33 = (*v36)-- == 1;
        if ( v33 )
        {
          ExFreePoolWithTag(*(PVOID *)(v26 + 16), 0);
          *(_QWORD *)(v26 + 16) = 0LL;
          v37 = v49;
          *(_DWORD *)(v49 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v37 + 80) )
            goto LABEL_136;
          v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 80), 0xFFFFFFFF);
          v6 = v49;
          if ( v38 == 1 )
          {
            IppCleanupPathForReuse(v49);
            FsbFree(v6);
          }
        }
      }
      v7 = 0;
    }
    if ( v7 < 0 )
    {
      if ( v27 == 1 )
      {
        IppRemoveBandwidthListenerUnderLock(v6, v26 + 8);
      }
      else if ( !v27 )
      {
        IppAddBandwidthListenerUnderLock(v6, (void **)(v26 + 8));
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v26, NewIrqlb);
LABEL_61:
  if ( v6 )
  {
    LODWORD(v6) = 0;
    v29 = v49;
    *(_DWORD *)(v49 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v29 + 80) )
      goto LABEL_136;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v49);
      FsbFree(v49);
      v39 = 0LL;
LABEL_107:
      if ( v39 )
        IppDereferenceCompartment(v39);
    }
  }
LABEL_64:
  if ( v5 )
  {
    if ( *((_DWORD *)v5 + 36) > (int)v6 )
    {
      if ( _InterlockedExchangeAdd(v5 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v5 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
      goto LABEL_68;
    }
LABEL_136:
    KeBugCheck(0x1Cu);
  }
LABEL_68:
  if ( AddressOnInterface )
  {
    if ( *(_DWORD *)(AddressOnInterface + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(AddressOnInterface);
    }
    else
    {
      v30 = *(_QWORD *)(AddressOnInterface + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v30
                                        + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(AddressOnInterface);
      }
    }
  }
  return (unsigned int)v7;
}
