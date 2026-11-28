/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C00BF330
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C006C684 (IppAddBandwidthListenerUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007F818 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindInterfaceByLuid @ 0x1C0091B80 (IppFindInterfaceByLuid.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppFindAddressOnInterface @ 0x1C00BDB48 (IppFindAddressOnInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppFlushPaths @ 0x1C017C0D0 (IppFlushPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C017DE60 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  unsigned int *v1; // r13
  __int64 AddressOnInterface; // r14
  int v4; // eax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebx
  KIRQL v8; // bl
  __int64 *i; // rdx
  _DWORD *v10; // r13
  __int64 v11; // r15
  __int64 v12; // rdx
  int ThreadObjectCompartmentId; // esi
  _QWORD **v14; // rcx
  _QWORD *j; // rax
  _QWORD *v16; // rbx
  KIRQL v17; // r15
  char *v18; // rbx
  char *v19; // r14
  size_t v20; // r15
  TABLE_SEARCH_RESULT v21; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rcx
  int v26; // eax
  __int64 v27; // r15
  int v28; // r12d
  int v29; // r13d
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 result; // rax
  _DWORD *v33; // rax
  bool v34; // zf
  __int64 v35; // rdx
  signed __int32 v36; // eax
  _DWORD *v37; // rax
  __int64 v38; // rdx
  signed __int32 v39; // eax
  void *v40; // r12
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v42; // eax
  unsigned int *v43; // rsi
  __int64 v44; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  char *v46; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-79h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-79h]
  __int64 v50; // [rsp+40h] [rbp-71h] BYREF
  char *v51; // [rsp+50h] [rbp-61h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-59h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp-51h] BYREF
  int *v54; // [rsp+68h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+90h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v58; // [rsp+C0h] [rbp+Fh] BYREF
  __int128 v59; // [rsp+C8h] [rbp+17h]

  v1 = *(unsigned int **)(a1 + 16);
  v54 = *(int **)(a1 + 32);
  AddressOnInterface = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = 0LL;
  v51 = (char *)v1;
  v6 = 0LL;
  v50 = 0LL;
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
        result = (__int64)IppFindCompartmentById((__int64)Ipv6Global, *v1);
        v40 = (void *)result;
        if ( !result )
          return result;
        if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
        {
          if ( *(_DWORD *)(a1 + 24) < 0x10u
            || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)Ipv6Global, (_QWORD *)v1 + 1),
                (v5 = InterfaceByLuid) != 0LL)
            && *(void **)InterfaceByLuid == v40 )
          {
            v42 = *(_DWORD *)(a1 + 24);
            v43 = v1 + 4;
            if ( v42 < 0x20 )
              v43 = 0LL;
            if ( v42 < 0x30 || (AddressOnInterface = IppFindAddressOnInterface((__int64)v5, (char *)v1 + 32)) != 0 )
              IppFlushPaths(v40, v5, v43, AddressOnInterface, 0);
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
    if ( *((_QWORD *)v1 + 1) == *(i - 17) )
      break;
  }
  _InterlockedIncrement(v5 + 36);
LABEL_14:
  _InterlockedDecrement(&dword_1C01FC560);
  KeLowerIrql(v8);
  if ( !v5 )
    goto LABEL_117;
  v10 = *(_DWORD **)v5;
  v58 = 0LL;
  v59 = 0uLL;
  v11 = *((_QWORD *)v10 + 5);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v58, (char *)&v58 + 4);
  ThreadObjectCompartmentId = HIDWORD(v58);
  if ( !HIDWORD(v58) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v12);
  NewIrql = KfRaiseIrql(2u);
  memset(&v56, 0, sizeof(v56));
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 17736), &v56);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
  }
  v14 = (_QWORD **)(*(_QWORD *)(v11 + 17728)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v11 + 17724) - 1)));
  for ( j = *v14; j != v14; j = (_QWORD *)*j )
  {
    v16 = j - 6;
    if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v16 + 8);
      LODWORD(v6) = 0;
      goto LABEL_23;
    }
  }
  LODWORD(v6) = 0;
  v16 = 0LL;
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 17744));
  KeLowerIrql(NewIrql);
  if ( v16 )
  {
    v59 = *(_OWORD *)((char *)v16 + 4);
    if ( *((int *)v16 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v16[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v16);
  }
  if ( HIDWORD(v58) != *v10 )
  {
    v44 = v59 - *(_QWORD *)(v10 + 1);
    if ( (_QWORD)v59 == *(_QWORD *)(v10 + 1) )
      v44 = *((_QWORD *)&v59 + 1) - *(_QWORD *)(v10 + 3);
    if ( v44 && v58 != 0x1FFFFFFFFLL )
    {
      IppDereferenceInterface((PVOID)v5);
      v5 = 0LL;
    }
  }
  if ( !v5 || *(_DWORD *)v51 && *(_DWORD *)v51 != **(_DWORD **)v5 )
  {
LABEL_117:
    v7 = -1073741275;
    goto LABEL_64;
  }
  v17 = KfRaiseIrql(2u);
  NewIrqla = v17;
  memset(&v57, 0, sizeof(v57));
  _InterlockedIncrement(v5 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 48) )
  {
    _InterlockedDecrement(v5 + 98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 48, &v57);
    _InterlockedIncrement(v5 + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
  }
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 160LL))((_DWORD *)v51 + 8) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v5, v51 + 32);
    goto LABEL_125;
  }
  v18 = (char *)(v5 + 150);
  v19 = (char *)*((_QWORD *)v5 + 75);
  if ( *((_QWORD *)v5 + 76) )
  {
    if ( v19 == v18 )
    {
LABEL_122:
      v19 = 0LL;
      v21 = TableInsertAsLeft;
    }
    else
    {
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v19 + 136, v51 + 32, v20) )
      {
        v19 = *(char **)v19;
        if ( v19 == v18 )
          goto LABEL_122;
      }
      v21 = TableFoundNode;
      v18 = v19;
    }
    v17 = NewIrqla;
    NodeOrParent = v18;
    SearchResult = v21;
  }
  else
  {
    v46 = (char *)RtlLookupElementGenericTableFullAvl(
                    *((PRTL_AVL_TABLE *)v5 + 75),
                    v51 - 72,
                    &NodeOrParent,
                    &SearchResult);
    if ( v46 )
      v19 = v46 - 32;
    else
      v19 = 0LL;
  }
  if ( !v19 )
  {
    AddressOnInterface = (__int64)IppFindAddressInAddressSetUnderLock((__int64)v5, v51 + 32, 4);
    if ( AddressOnInterface )
      goto LABEL_43;
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v5, v51 + 32, 2);
LABEL_125:
    AddressOnInterface = (__int64)MulticastAddressOnInterfaceUnderLock;
    goto LABEL_43;
  }
  v22 = *((_QWORD *)v19 - 5);
  AddressOnInterface = (__int64)(v19 - 72);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v22
                                    + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
LABEL_43:
  _InterlockedDecrement(v5 + 98);
  KeLowerIrql(v17);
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
  v23 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 152LL))((_DWORD *)v51 + 4);
  v24 = v23 & 0xF;
  if ( (unsigned int)v24 <= 1 )
  {
    v25 = v5 + 2;
  }
  else if ( (unsigned int)v24 < 0xE )
  {
    v25 = &v5[v24 + 192];
  }
  else
  {
    v25 = *(volatile signed __int32 **)v5;
  }
  v26 = IppFindOrCreatePath(
          *(_QWORD *)v5,
          v51 + 16,
          (v23 << 28) | *v25 & 0xFFFFFFFu,
          (__int64)v5,
          AddressOnInterface,
          &v50);
  v6 = v50;
  v7 = v26;
  if ( v26 < 0 )
    goto LABEL_61;
  v27 = v50 + 128;
  v7 = 0;
  v28 = *v54;
  v29 = v54[1];
  if ( *v54 == -1 && v29 == -1 )
    goto LABEL_61;
  NewIrqlb = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 128));
  if ( v28 == 1 )
  {
    v7 = IppAddBandwidthListenerUnderLock(v6, (void **)(v6 + 136));
  }
  else
  {
    if ( v28 )
      goto LABEL_57;
    v33 = *(_DWORD **)(v6 + 136);
    if ( v33 )
    {
      v34 = (*v33)-- == 1;
      if ( v34 )
      {
        ExFreePoolWithTag(*(PVOID *)(v6 + 136), 0);
        *(_QWORD *)(v6 + 136) = 0LL;
        v35 = v50;
        *(_DWORD *)(v50 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v35 + 80) )
          goto LABEL_136;
        v36 = _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 80), 0xFFFFFFFF);
        v6 = v50;
        if ( v36 == 1 )
        {
          IppCleanupPathForReuse(v50);
          FsbFree(v6);
        }
      }
    }
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
LABEL_57:
    if ( v29 == 1 )
    {
      v7 = IppAddBandwidthListenerUnderLock(v6, (void **)(v27 + 16));
    }
    else if ( !v29 )
    {
      v37 = *(_DWORD **)(v27 + 16);
      if ( v37 )
      {
        v34 = (*v37)-- == 1;
        if ( v34 )
        {
          ExFreePoolWithTag(*(PVOID *)(v27 + 16), 0);
          *(_QWORD *)(v27 + 16) = 0LL;
          v38 = v50;
          *(_DWORD *)(v50 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v38 + 80) )
            goto LABEL_136;
          v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 80), 0xFFFFFFFF);
          v6 = v50;
          if ( v39 == 1 )
          {
            IppCleanupPathForReuse(v50);
            FsbFree(v6);
          }
        }
      }
      v7 = 0;
    }
    if ( v7 < 0 )
    {
      if ( v28 == 1 )
      {
        IppRemoveBandwidthListenerUnderLock(v6, v27 + 8);
      }
      else if ( !v28 )
      {
        IppAddBandwidthListenerUnderLock(v6, (void **)(v27 + 8));
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v27, NewIrqlb);
LABEL_61:
  if ( v6 )
  {
    LODWORD(v6) = 0;
    v30 = v50;
    *(_DWORD *)(v50 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v30 + 80) )
      goto LABEL_136;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v50);
      FsbFree(v50);
      v40 = 0LL;
LABEL_107:
      if ( v40 )
        IppDereferenceCompartment(v40);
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
      v31 = *(_QWORD *)(AddressOnInterface + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v31
                                        + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(AddressOnInterface);
      }
    }
  }
  return (unsigned int)v7;
}
