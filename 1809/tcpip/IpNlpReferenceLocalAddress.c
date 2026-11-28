/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C008E0F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0185158 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 *v2; // r9
  __int64 v3; // r12
  volatile signed __int32 *CompartmentById; // r14
  __int128 v5; // xmm1
  PVOID *MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // rsi
  __int64 v8; // r13
  unsigned int v9; // ebx
  int v10; // eax
  volatile signed __int32 v11; // eax
  volatile signed __int32 *v12; // rax
  int v13; // ecx
  __int64 v14; // r12
  unsigned int v15; // eax
  __int64 v16; // rax
  _QWORD *p_Parent; // r12
  PRTL_AVL_TABLE Parent; // rdi
  unsigned __int16 v19; // cx
  size_t v20; // rax
  TABLE_SEARCH_RESULT v21; // eax
  PVOID *v22; // r12
  unsigned __int16 v23; // cx
  size_t v24; // rax
  TABLE_SEARCH_RESULT v25; // eax
  PVOID *v26; // r12
  unsigned __int16 v27; // cx
  TABLE_SEARCH_RESULT v28; // eax
  bool v29; // zf
  char *v30; // rbx
  char *v31; // rdi
  size_t v32; // r12
  TABLE_SEARCH_RESULT v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  signed __int32 v37; // eax
  __int64 v39; // r8
  bool v40; // al
  __int64 v41; // r8
  char *v42; // rax
  char *v43; // rax
  __int64 v44; // rcx
  char *v45; // rax
  size_t v46; // rax
  PVOID *AddressInAddressSetUnderLock; // rax
  char *v48; // rax
  int v49; // eax
  volatile signed __int32 *InterfaceByIndex; // rbx
  __int64 v51; // [rsp+20h] [rbp-A9h]
  size_t v52; // [rsp+28h] [rbp-A1h]
  size_t v53; // [rsp+28h] [rbp-A1h]
  size_t v54; // [rsp+28h] [rbp-A1h]
  __int64 v55; // [rsp+30h] [rbp-99h]
  volatile signed __int32 *v56; // [rsp+38h] [rbp-91h]
  __int64 v57; // [rsp+40h] [rbp-89h]
  TABLE_SEARCH_RESULT v58; // [rsp+48h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v59; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v60; // [rsp+50h] [rbp-79h]
  TABLE_SEARCH_RESULT v61; // [rsp+54h] [rbp-75h] BYREF
  PVOID NodeOrParent; // [rsp+58h] [rbp-71h] BYREF
  PVOID v63; // [rsp+60h] [rbp-69h] BYREF
  PVOID v64; // [rsp+68h] [rbp-61h] BYREF
  PVOID v65; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v66; // [rsp+78h] [rbp-51h]
  __int128 v67; // [rsp+80h] [rbp-49h]
  void *Buf2; // [rsp+90h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+B0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+C8h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+138h] [rbp+6Fh]
  KIRQL NewIrqla; // [rsp+138h] [rbp+6Fh]
  KIRQL v75; // [rsp+140h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+148h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(__int64 **)a1;
  v3 = a1;
  v66 = *(__int64 **)a1;
  if ( v1 )
  {
    v41 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v41
                                      + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
    _InterlockedExchangeAdd((volatile signed __int32 *)(*v2 + 72LL * *(unsigned __int16 *)(v2[5] + 4) + 548), 2u);
    return 0LL;
  }
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 8, 1u);
  else
    CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v2, *(unsigned int *)(a1 + 16), 0LL);
  if ( !CompartmentById )
    return 3221226021LL;
  v5 = *(_OWORD *)(v3 + 24);
  MulticastAddressOnInterfaceUnderLock = *(PVOID **)(v3 + 24);
  Buf2 = *(void **)(v3 + 40);
  v7 = (int *)Buf2;
  v67 = v5;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 6) != 1
      || *((int *)MulticastAddressOnInterfaceUnderLock + 26) >= 3 )
    {
      CarAcquireCacheAwareReference(MulticastAddressOnInterfaceUnderLock[4], 1LL);
      goto LABEL_67;
    }
    goto LABEL_136;
  }
  if ( !Buf2 )
  {
LABEL_136:
    v51 = 0LL;
LABEL_137:
    if ( *((char **)CompartmentById + 5) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v49 = *v7;
      if ( *v7 != in4addr_loopback
        && v49 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v49 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, *((_DWORD *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v7);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
    }
    goto LABEL_68;
  }
  v8 = *((_QWORD *)CompartmentById + 5);
  v9 = DWORD2(v67);
  v10 = (*(__int64 (__fastcall **)(void *))(v8 + 160))(Buf2);
  if ( DWORD2(v67) >= 0x10000000 )
  {
    if ( DWORD2(v67) >> 28 != v10 )
      goto LABEL_101;
  }
  else
  {
    v9 = DWORD2(v67) & 0xFFFFFFF | (v10 << 28);
  }
  if ( (v9 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v8 + 28) == 23 )
    {
      if ( *(_WORD *)Buf2
        || *((_WORD *)Buf2 + 1)
        || *((_WORD *)Buf2 + 2)
        || *((_WORD *)Buf2 + 3)
        || *((_WORD *)Buf2 + 4)
        || *((_WORD *)Buf2 + 5)
        || *((_WORD *)Buf2 + 6)
        || *((_WORD *)Buf2 + 7) != 256 )
      {
        goto LABEL_13;
      }
    }
    else if ( *(_BYTE *)Buf2 != 127 )
    {
      goto LABEL_13;
    }
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v11 = *((_DWORD *)CompartmentById + 7);
      goto LABEL_12;
    }
    goto LABEL_101;
  }
  if ( (v9 & 0xFFFFFFF) != 0 )
  {
LABEL_101:
    v3 = a1;
    goto LABEL_136;
  }
  v11 = *CompartmentById;
LABEL_12:
  v9 ^= (v9 ^ v11) & 0xFFFFFFF;
LABEL_13:
  v57 = 0LL;
  MulticastAddressOnInterfaceUnderLock = 0LL;
  v75 = KfRaiseIrql(2u);
  _InterlockedAdd(CompartmentById + 38, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
  {
    _InterlockedDecrement(CompartmentById + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &LockHandle);
    _InterlockedAdd(CompartmentById + 38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
  v56 = v12;
  if ( v12 == CompartmentById + 40 )
    goto LABEL_62;
  v13 = v9 & 0xFFFFFFF;
  v60 = v9 & 0xFFFFFFF;
  do
  {
    v14 = (__int64)(v12 - 42);
    v55 = (__int64)(v12 - 42);
    if ( !v13 )
      goto LABEL_20;
    v15 = v9 >> 28;
    if ( v9 >> 28 <= 1 )
    {
      v40 = v13 == *(_DWORD *)(v14 + 8);
    }
    else
    {
      if ( v15 >= 0xE || v9 == *(_DWORD *)(v14 + 4LL * (v15 - 2) + 776) )
        goto LABEL_20;
      v40 = 0;
    }
    if ( !v40 )
      goto LABEL_47;
LABEL_20:
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL) != 24 )
    {
      NewIrql = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)(v14 + 392), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 384)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 392));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 384), &v70);
        _InterlockedAdd((volatile signed __int32 *)(v14 + 392), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
      }
      if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 168LL))(v7) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v14, v7);
      }
      else
      {
        v16 = *(_QWORD *)v14;
        p_Parent = (_QWORD *)(v14 + 600);
        Parent = (PRTL_AVL_TABLE)*p_Parent;
        v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL) + 6LL);
        if ( p_Parent[1] )
        {
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          {
LABEL_29:
            Parent = 0LL;
            v21 = TableInsertAsLeft;
          }
          else
          {
            v20 = v19;
            v52 = v19;
            while ( memcmp(&Parent[1].WhichOrderedElement, v7, v20) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              v20 = v52;
              if ( Parent == (PRTL_AVL_TABLE)p_Parent )
                goto LABEL_29;
            }
            v21 = TableFoundNode;
            p_Parent = &Parent->BalancedRoot.Parent;
          }
          NodeOrParent = p_Parent;
          SearchResult = v21;
        }
        else
        {
          v42 = (char *)RtlLookupElementGenericTableFullAvl(
                          (PRTL_AVL_TABLE)*p_Parent,
                          v7 - 28,
                          &NodeOrParent,
                          &SearchResult);
          if ( v42 )
            Parent = (PRTL_AVL_TABLE)(v42 - 32);
          else
            Parent = 0LL;
        }
        if ( Parent )
        {
          v39 = *(_QWORD *)&Parent[-1].DeleteCount;
          MulticastAddressOnInterfaceUnderLock = &Parent[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v39
                                            + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
        }
        else
        {
          v22 = (PVOID *)(v56 + 120);
          MulticastAddressOnInterfaceUnderLock = (PVOID *)*((_QWORD *)v56 + 60);
          v23 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v56 - 21) + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v56 + 61) )
          {
            if ( MulticastAddressOnInterfaceUnderLock == v22 )
            {
LABEL_37:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              v25 = TableInsertAsLeft;
            }
            else
            {
              v24 = v23;
              v53 = v23;
              while ( memcmp(MulticastAddressOnInterfaceUnderLock + 4, v7, v24) )
              {
                MulticastAddressOnInterfaceUnderLock = (PVOID *)*MulticastAddressOnInterfaceUnderLock;
                v24 = v53;
                if ( MulticastAddressOnInterfaceUnderLock == v22 )
                  goto LABEL_37;
              }
              v25 = TableFoundNode;
              v22 = MulticastAddressOnInterfaceUnderLock;
            }
            v63 = v22;
            v58 = v25;
          }
          else
          {
            v43 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v56 + 60), v7, &v63, &v58);
            if ( v43 )
              MulticastAddressOnInterfaceUnderLock = (PVOID *)(v43 - 32);
            else
              MulticastAddressOnInterfaceUnderLock = 0LL;
          }
          if ( MulticastAddressOnInterfaceUnderLock )
            goto LABEL_117;
          v26 = (PVOID *)(v56 + 114);
          MulticastAddressOnInterfaceUnderLock = (PVOID *)*((_QWORD *)v56 + 57);
          v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v56 - 21) + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v56 + 58) )
          {
            if ( MulticastAddressOnInterfaceUnderLock == v26 )
            {
LABEL_42:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              v28 = TableInsertAsLeft;
            }
            else
            {
              v46 = v27;
              v54 = v27;
              while ( memcmp(MulticastAddressOnInterfaceUnderLock + 4, v7, v46) )
              {
                MulticastAddressOnInterfaceUnderLock = (PVOID *)*MulticastAddressOnInterfaceUnderLock;
                v46 = v54;
                if ( MulticastAddressOnInterfaceUnderLock == v26 )
                  goto LABEL_42;
              }
              v28 = TableFoundNode;
              v26 = MulticastAddressOnInterfaceUnderLock;
            }
            v64 = v26;
            v59 = v28;
          }
          else
          {
            v45 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v56 + 57), v7, &v64, &v59);
            MulticastAddressOnInterfaceUnderLock = v45 ? (PVOID *)(v45 - 32) : 0LL;
          }
          if ( MulticastAddressOnInterfaceUnderLock )
          {
LABEL_117:
            v44 = (__int64)*(MulticastAddressOnInterfaceUnderLock - 5);
            MulticastAddressOnInterfaceUnderLock -= 9;
            CarAcquireCacheAwareReference(v44, 1LL);
          }
        }
        v14 = v55;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 392));
      KeLowerIrql(NewIrql);
      if ( MulticastAddressOnInterfaceUnderLock )
        goto LABEL_62;
LABEL_47:
      v14 = v57;
      goto LABEL_48;
    }
    v57 = v14;
LABEL_48:
    v12 = *(volatile signed __int32 **)v56;
    v29 = *(_QWORD *)v56 == (_QWORD)(CompartmentById + 40);
    v56 = *(volatile signed __int32 **)v56;
    v13 = v60;
  }
  while ( !v29 );
  if ( v14 )
  {
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 392), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 384), &v71);
      _InterlockedAdd((volatile signed __int32 *)(v14 + 392), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
    }
    if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 168LL))(v7) == 3 )
    {
      AddressInAddressSetUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v14, v7);
      goto LABEL_134;
    }
    v30 = (char *)(v14 + 600);
    v31 = *(char **)(v14 + 600);
    if ( *(_QWORD *)(v14 + 608) )
    {
      if ( v31 == v30 )
      {
LABEL_131:
        v31 = 0LL;
        v33 = TableInsertAsLeft;
      }
      else
      {
        v32 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v31 + 144, v7, v32) )
        {
          v31 = *(char **)v31;
          if ( v31 == v30 )
            goto LABEL_131;
        }
        v33 = TableFoundNode;
        v30 = v31;
      }
      v14 = v57;
      v65 = v30;
      v61 = v33;
    }
    else
    {
      v48 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v14 + 600), v7 - 28, &v65, &v61);
      if ( v48 )
        v31 = v48 - 32;
      else
        v31 = 0LL;
    }
    if ( v31 )
    {
      v34 = *((_QWORD *)v31 - 5);
      MulticastAddressOnInterfaceUnderLock = (PVOID *)(v31 - 72);
      CarAcquireCacheAwareReference(v34, 1LL);
      goto LABEL_61;
    }
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v14, (char *)v7, 4u);
    if ( !MulticastAddressOnInterfaceUnderLock )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v14, (char *)v7, 2u);
LABEL_134:
      MulticastAddressOnInterfaceUnderLock = AddressInAddressSetUnderLock;
    }
LABEL_61:
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 392));
    KeLowerIrql(NewIrqla);
  }
LABEL_62:
  _InterlockedDecrement(CompartmentById + 38);
  KeLowerIrql(v75);
  if ( MulticastAddressOnInterfaceUnderLock
    && *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 6) == 1
    && *((int *)MulticastAddressOnInterfaceUnderLock + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)MulticastAddressOnInterfaceUnderLock);
    MulticastAddressOnInterfaceUnderLock = 0LL;
  }
  v3 = a1;
LABEL_67:
  v51 = (__int64)MulticastAddressOnInterfaceUnderLock;
  if ( !MulticastAddressOnInterfaceUnderLock )
    goto LABEL_137;
LABEL_68:
  if ( *((int *)CompartmentById + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)CompartmentById + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  if ( v51 )
  {
    v35 = *v66;
    v36 = 9LL * *(unsigned __int16 *)(v66[5] + 4);
    while ( 1 )
    {
      v37 = *(_DWORD *)(v35 + 8 * v36 + 548);
      if ( (v37 & 1) != 0 )
        break;
      if ( v37 == _InterlockedCompareExchange((volatile signed __int32 *)(v35 + 8 * v36 + 548), v37 + 2, v37) )
      {
        *(_QWORD *)(v3 + 24) = v51;
        return 0LL;
      }
    }
    IppDereferenceLocalAddress(v51);
  }
  return 3221226021LL;
}
