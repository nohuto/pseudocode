/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C007F1D0
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007F818 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0186938 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  _QWORD *v2; // r13
  _QWORD *v3; // r12
  volatile signed __int32 *CompartmentById; // r14
  __int64 MulticastAddressOnInterfaceUnderLock; // rdi
  int *v6; // rsi
  __int64 v7; // r13
  unsigned int v8; // ebx
  int v9; // eax
  volatile signed __int32 v10; // eax
  volatile signed __int32 *v11; // rsi
  int v12; // ecx
  volatile signed __int32 *v13; // r13
  unsigned int v14; // eax
  char *v15; // rsi
  char *v16; // rdi
  unsigned __int16 v17; // cx
  size_t v18; // rax
  TABLE_SEARCH_RESULT v19; // eax
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  signed __int32 v23; // eax
  bool v25; // al
  KIRQL v26; // si
  void *v27; // rsi
  unsigned __int16 v28; // cx
  TABLE_SEARCH_RESULT v29; // eax
  void *v30; // rsi
  unsigned __int16 v31; // cx
  TABLE_SEARCH_RESULT v32; // eax
  size_t v33; // rax
  __int64 v34; // r8
  char *v35; // rax
  PVOID v36; // rax
  __int64 v37; // rcx
  char *v38; // rax
  size_t v39; // rax
  __int64 AddressInAddressSetUnderLock; // rax
  int v41; // eax
  volatile signed __int32 *InterfaceByIndex; // rbx
  __int64 v43; // [rsp+20h] [rbp-99h]
  volatile signed __int32 *v44; // [rsp+28h] [rbp-91h]
  size_t v45; // [rsp+30h] [rbp-89h]
  size_t v46; // [rsp+30h] [rbp-89h]
  size_t v47; // [rsp+30h] [rbp-89h]
  _QWORD *v48; // [rsp+38h] [rbp-81h]
  __int128 v49; // [rsp+40h] [rbp-79h]
  int *Buf2; // [rsp+50h] [rbp-69h]
  TABLE_SEARCH_RESULT v51; // [rsp+58h] [rbp-61h] BYREF
  TABLE_SEARCH_RESULT v52; // [rsp+5Ch] [rbp-5Dh] BYREF
  int v53; // [rsp+60h] [rbp-59h]
  volatile signed __int32 *v54; // [rsp+68h] [rbp-51h]
  PVOID NodeOrParent; // [rsp+70h] [rbp-49h] BYREF
  PVOID v56; // [rsp+78h] [rbp-41h] BYREF
  PVOID v57; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+128h] [rbp+6Fh]
  KIRQL v63; // [rsp+130h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD **)a1;
  v3 = (_QWORD *)a1;
  v48 = *(_QWORD **)a1;
  if ( v1 )
  {
    v34 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34
                                      + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v2[5] + 4LL) << 6) + *v2 + 532),
      2u);
    return 0LL;
  }
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 8, 1u);
  else
    CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v2, *(unsigned int *)(a1 + 16));
  if ( !CompartmentById )
    return 3221226021LL;
  MulticastAddressOnInterfaceUnderLock = v3[3];
  Buf2 = (int *)v3[5];
  v6 = Buf2;
  v49 = *(_OWORD *)(v3 + 3);
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
      || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1);
      goto LABEL_40;
    }
    goto LABEL_125;
  }
  if ( !Buf2 )
  {
LABEL_125:
    v43 = 0LL;
    goto LABEL_126;
  }
  v7 = *((_QWORD *)CompartmentById + 5);
  v8 = v3[4];
  v9 = (*(__int64 (__fastcall **)(int *))(v7 + 152))(Buf2);
  if ( DWORD2(v49) >= 0x10000000 )
  {
    if ( DWORD2(v49) >> 28 != v9 )
      goto LABEL_124;
  }
  else
  {
    v8 = DWORD2(v49) & 0xFFFFFFF | (v9 << 28);
  }
  if ( (v8 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v7 + 28) == 23 )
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
    if ( (v8 & 0xFFFFFFF) == 0 )
    {
      v10 = *((_DWORD *)CompartmentById + 7);
      goto LABEL_12;
    }
    goto LABEL_124;
  }
  if ( (v8 & 0xFFFFFFF) != 0 )
  {
LABEL_124:
    v3 = (_QWORD *)a1;
    v2 = v48;
    goto LABEL_125;
  }
  v10 = *CompartmentById;
LABEL_12:
  v8 ^= (v8 ^ v10) & 0xFFFFFFF;
LABEL_13:
  v54 = 0LL;
  MulticastAddressOnInterfaceUnderLock = 0LL;
  v63 = KfRaiseIrql(2u);
  memset(&v58, 0, sizeof(v58));
  _InterlockedAdd(CompartmentById + 38, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
  {
    _InterlockedDecrement(CompartmentById + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &v58);
    _InterlockedAdd(CompartmentById + 38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
  v44 = v11;
  if ( v11 == CompartmentById + 40 )
    goto LABEL_35;
  v12 = v8 & 0xFFFFFFF;
  v53 = v8 & 0xFFFFFFF;
  do
  {
    v13 = v11 - 42;
    if ( !v12 )
      goto LABEL_20;
    v14 = v8 >> 28;
    if ( v8 >> 28 <= 1 )
    {
      v25 = v12 == *((_DWORD *)v13 + 2);
    }
    else
    {
      if ( v14 >= 0xE || v8 == v13[v14 + 192] )
        goto LABEL_20;
      v25 = 0;
    }
    if ( !v25 )
      goto LABEL_53;
LABEL_20:
    if ( *(_DWORD *)(*((_QWORD *)v13 + 5) + 20LL) != 24 )
    {
      NewIrql = KfRaiseIrql(2u);
      memset(&v59, 0, sizeof(v59));
      _InterlockedAdd(v13 + 98, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v13 + 48) )
      {
        _InterlockedDecrement(v13 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13 + 48, &v59);
        _InterlockedAdd(v13 + 98, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
      }
      if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 160LL))(Buf2) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v11 - 42, Buf2);
      }
      else
      {
        v15 = (char *)(v13 + 150);
        v16 = (char *)*((_QWORD *)v13 + 75);
        v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 16LL) + 6LL);
        if ( *((_QWORD *)v13 + 76) )
        {
          if ( v16 == v15 )
          {
LABEL_63:
            v16 = 0LL;
            v19 = TableInsertAsLeft;
          }
          else
          {
            v18 = v17;
            v45 = v17;
            while ( memcmp(v16 + 136, Buf2, v18) )
            {
              v16 = *(char **)v16;
              v18 = v45;
              if ( v16 == v15 )
                goto LABEL_63;
            }
            v19 = TableFoundNode;
            v15 = v16;
          }
          NodeOrParent = v15;
          SearchResult = v19;
        }
        else
        {
          v35 = (char *)RtlLookupElementGenericTableFullAvl(
                          *((PRTL_AVL_TABLE *)v13 + 75),
                          Buf2 - 26,
                          &NodeOrParent,
                          &SearchResult);
          if ( v35 )
            v16 = v35 - 32;
          else
            v16 = 0LL;
        }
        if ( v16 )
        {
          v20 = *((_QWORD *)v16 - 5);
          MulticastAddressOnInterfaceUnderLock = (__int64)(v16 - 72);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v20
                                            + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
        }
        else
        {
          v27 = (void *)(v13 + 162);
          MulticastAddressOnInterfaceUnderLock = *((_QWORD *)v13 + 81);
          v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v13 + 82) )
          {
            if ( (void *)MulticastAddressOnInterfaceUnderLock == v27 )
            {
LABEL_66:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              v29 = TableInsertAsLeft;
            }
            else
            {
              v33 = v28;
              v46 = v28;
              while ( memcmp((const void *)(MulticastAddressOnInterfaceUnderLock + 32), Buf2, v33) )
              {
                MulticastAddressOnInterfaceUnderLock = *(_QWORD *)MulticastAddressOnInterfaceUnderLock;
                v33 = v46;
                if ( (void *)MulticastAddressOnInterfaceUnderLock == v27 )
                  goto LABEL_66;
              }
              v29 = TableFoundNode;
              v27 = (void *)MulticastAddressOnInterfaceUnderLock;
            }
            v56 = v27;
            v51 = v29;
          }
          else
          {
            v36 = RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v13 + 81), Buf2, &v56, &v51);
            if ( v36 )
              MulticastAddressOnInterfaceUnderLock = (__int64)v36 - 32;
            else
              MulticastAddressOnInterfaceUnderLock = 0LL;
          }
          if ( MulticastAddressOnInterfaceUnderLock )
            goto LABEL_110;
          v30 = (void *)(v13 + 156);
          MulticastAddressOnInterfaceUnderLock = *((_QWORD *)v13 + 78);
          v31 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v13 + 79) )
          {
            if ( (void *)MulticastAddressOnInterfaceUnderLock == v30 )
            {
LABEL_71:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              v32 = TableInsertAsLeft;
            }
            else
            {
              v39 = v31;
              v47 = v31;
              while ( memcmp((const void *)(MulticastAddressOnInterfaceUnderLock + 32), Buf2, v39) )
              {
                MulticastAddressOnInterfaceUnderLock = *(_QWORD *)MulticastAddressOnInterfaceUnderLock;
                v39 = v47;
                if ( (void *)MulticastAddressOnInterfaceUnderLock == v30 )
                  goto LABEL_71;
              }
              v32 = TableFoundNode;
              v30 = (void *)MulticastAddressOnInterfaceUnderLock;
            }
            v57 = v30;
            v52 = v32;
          }
          else
          {
            v38 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v13 + 78), Buf2, &v57, &v52);
            MulticastAddressOnInterfaceUnderLock = v38 ? (__int64)(v38 - 32) : 0LL;
          }
          if ( MulticastAddressOnInterfaceUnderLock )
          {
LABEL_110:
            v37 = *(_QWORD *)(MulticastAddressOnInterfaceUnderLock - 40);
            MulticastAddressOnInterfaceUnderLock -= 72LL;
            CarAcquireCacheAwareReference(v37, 1);
          }
        }
        v11 = v44;
      }
      _InterlockedDecrement(v13 + 98);
      KeLowerIrql(NewIrql);
      if ( MulticastAddressOnInterfaceUnderLock )
        goto LABEL_35;
LABEL_53:
      v13 = v54;
      goto LABEL_54;
    }
    v54 = v11 - 42;
LABEL_54:
    v11 = *(volatile signed __int32 **)v11;
    v12 = v53;
    v44 = v11;
  }
  while ( v11 != CompartmentById + 40 );
  if ( v13 )
  {
    v26 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd(v13 + 98, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v13 + 48) )
    {
      _InterlockedDecrement(v13 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13 + 48, &LockHandle);
      _InterlockedAdd(v13 + 98, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 160LL))(Buf2) == 3 )
    {
      AddressInAddressSetUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v13, Buf2);
      goto LABEL_122;
    }
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v13, Buf2, 1LL);
    if ( !MulticastAddressOnInterfaceUnderLock )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v13, Buf2, 4LL);
      if ( !MulticastAddressOnInterfaceUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v13, Buf2, 2LL);
LABEL_122:
        MulticastAddressOnInterfaceUnderLock = AddressInAddressSetUnderLock;
      }
    }
    _InterlockedDecrement(v13 + 98);
    KeLowerIrql(v26);
  }
LABEL_35:
  _InterlockedDecrement(CompartmentById + 38);
  KeLowerIrql(v63);
  if ( MulticastAddressOnInterfaceUnderLock
    && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
    && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
  {
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    MulticastAddressOnInterfaceUnderLock = 0LL;
  }
  v3 = (_QWORD *)a1;
  v2 = v48;
LABEL_40:
  v43 = MulticastAddressOnInterfaceUnderLock;
  if ( !MulticastAddressOnInterfaceUnderLock )
  {
    v6 = Buf2;
LABEL_126:
    if ( *((char **)CompartmentById + 5) == Ipv4Global && *(_BYTE *)v6 == 127 )
    {
      v41 = *v6;
      if ( *v6 != in4addr_loopback
        && v41 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v41 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, *((_DWORD *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v6);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
    }
  }
  if ( *((int *)CompartmentById + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)CompartmentById + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  if ( v43 )
  {
    v21 = *v2;
    v22 = (unsigned __int64)*(unsigned __int16 *)(v2[5] + 4LL) << 6;
    while ( 1 )
    {
      v23 = *(_DWORD *)(v22 + v21 + 532);
      if ( (v23 & 1) != 0 )
        break;
      if ( v23 == _InterlockedCompareExchange((volatile signed __int32 *)(v22 + v21 + 532), v23 + 2, v23) )
      {
        v3[3] = v43;
        return 0LL;
      }
    }
    IppDereferenceLocalAddress(v43);
  }
  return 3221226021LL;
}
