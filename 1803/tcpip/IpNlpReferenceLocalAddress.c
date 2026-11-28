/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C005CE50
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008CE1C (IppFindAddressOnInterfaceEx.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C015AF88 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  __int64 *v3; // r9
  volatile signed __int32 *CompartmentById; // rsi
  __int128 v5; // xmm2
  __int64 MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // r12
  __int64 v8; // r13
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // r8d
  volatile signed __int32 v12; // eax
  volatile signed __int32 *v13; // rax
  int v14; // ecx
  volatile signed __int32 *v15; // r15
  unsigned int v16; // eax
  char *v17; // r13
  char *v18; // rdi
  unsigned __int16 v19; // cx
  size_t v20; // rax
  TABLE_SEARCH_RESULT v21; // eax
  void *v22; // r13
  unsigned __int16 v23; // cx
  size_t v24; // rax
  TABLE_SEARCH_RESULT v25; // eax
  void *v26; // r13
  unsigned __int16 v27; // cx
  TABLE_SEARCH_RESULT v28; // eax
  volatile signed __int32 *v29; // r8
  bool v30; // zf
  __int64 v31; // r8
  unsigned __int64 v32; // rdx
  signed __int32 v33; // eax
  __int64 v35; // r8
  __int64 v36; // r8
  bool v37; // al
  char *v38; // rax
  PVOID v39; // rax
  __int64 v40; // rcx
  char *v41; // rax
  size_t v42; // rax
  int v43; // eax
  void *InterfaceByIndex; // rbx
  __int64 v45; // [rsp+20h] [rbp-89h]
  size_t v46; // [rsp+28h] [rbp-81h]
  size_t v47; // [rsp+28h] [rbp-81h]
  size_t v48; // [rsp+28h] [rbp-81h]
  TABLE_SEARCH_RESULT v49; // [rsp+30h] [rbp-79h] BYREF
  TABLE_SEARCH_RESULT v50; // [rsp+34h] [rbp-75h] BYREF
  int v51; // [rsp+38h] [rbp-71h]
  volatile signed __int32 *v52; // [rsp+40h] [rbp-69h]
  volatile signed __int32 *v53; // [rsp+48h] [rbp-61h]
  PVOID NodeOrParent; // [rsp+50h] [rbp-59h] BYREF
  PVOID v55; // [rsp+58h] [rbp-51h] BYREF
  PVOID v56; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v57; // [rsp+68h] [rbp-41h]
  __int128 v58; // [rsp+70h] [rbp-39h]
  void *Buf2; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+A0h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+118h] [rbp+6Fh]
  KIRQL v64; // [rsp+120h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  v3 = *(__int64 **)a1;
  v57 = *(__int64 **)a1;
  if ( !v1 )
  {
    CompartmentById = *(volatile signed __int32 **)(a1 + 8);
    if ( CompartmentById )
    {
      _InterlockedAdd(CompartmentById + 8, 1u);
    }
    else
    {
      CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v3, *(unsigned int *)(a1 + 16), 0LL);
      v2 = a1;
    }
    if ( !CompartmentById )
      return 3221226021LL;
    v5 = *(_OWORD *)(v2 + 24);
    MulticastAddressOnInterfaceUnderLock = *(_QWORD *)(v2 + 24);
    Buf2 = *(void **)(v2 + 40);
    v7 = (int *)Buf2;
    v58 = v5;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
        || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1LL);
        goto LABEL_53;
      }
    }
    else if ( Buf2 )
    {
      v8 = *((_QWORD *)CompartmentById + 5);
      v9 = DWORD2(v58);
      v10 = (*(__int64 (__fastcall **)(void *))(v8 + 168))(Buf2);
      if ( DWORD2(v58) >> 28 )
      {
        if ( DWORD2(v58) >> 28 != v10 )
          goto LABEL_104;
        v11 = 0xFFFFFFF;
      }
      else
      {
        v11 = 0xFFFFFFF;
        v9 = DWORD2(v58) & 0xFFFFFFF | (v10 << 28);
      }
      if ( (v9 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v9 & 0xFFFFFFF) == 0 )
        {
          v12 = *CompartmentById;
LABEL_12:
          v9 ^= v11 & (v9 ^ v12);
LABEL_13:
          v52 = 0LL;
          MulticastAddressOnInterfaceUnderLock = 0LL;
          v64 = KfRaiseIrql(2u);
          _InterlockedAdd(CompartmentById + 38, 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
          {
            _InterlockedDecrement(CompartmentById + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &LockHandle);
            _InterlockedAdd(CompartmentById + 38, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v13 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
          v53 = v13;
          if ( v13 != CompartmentById + 40 )
          {
            v14 = v9 & 0xFFFFFFF;
            v51 = v9 & 0xFFFFFFF;
            while ( 1 )
            {
              v15 = v13 - 42;
              if ( v14 )
              {
                v16 = v9 >> 28;
                if ( v9 >> 28 <= 1 )
                {
                  v37 = v14 == *((_DWORD *)v15 + 2);
LABEL_72:
                  if ( !v37 )
                    goto LABEL_46;
                  goto LABEL_20;
                }
                if ( v16 < 0xE && v9 != v15[v16 + 192] )
                {
                  v37 = 0;
                  goto LABEL_72;
                }
              }
LABEL_20:
              if ( *(_DWORD *)(*((_QWORD *)v15 + 5) + 20LL) == 24 )
              {
                v29 = v15;
                v52 = v15;
                goto LABEL_47;
              }
              NewIrql = KfRaiseIrql(2u);
              _InterlockedAdd(v15 + 98, 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v15 + 48) )
              {
                _InterlockedDecrement(v15 + 98);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 48, &v61);
                _InterlockedAdd(v15 + 98, 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
              }
              if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 176LL))(v7) == 3 )
              {
                MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v15, v7);
              }
              else
              {
                v17 = (char *)(v15 + 150);
                v18 = (char *)*((_QWORD *)v15 + 75);
                v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL) + 6LL);
                if ( *((_QWORD *)v15 + 76) )
                {
                  if ( v18 == v17 )
                  {
LABEL_29:
                    v18 = 0LL;
                    v21 = TableInsertAsLeft;
                  }
                  else
                  {
                    v20 = v19;
                    v46 = v19;
                    while ( memcmp(v18 + 136, v7, v20) )
                    {
                      v18 = *(char **)v18;
                      v20 = v46;
                      if ( v18 == v17 )
                        goto LABEL_29;
                    }
                    v21 = TableFoundNode;
                    v17 = v18;
                  }
                  NodeOrParent = v17;
                  SearchResult = v21;
                }
                else
                {
                  v38 = (char *)RtlLookupElementGenericTableFullAvl(
                                  *((PRTL_AVL_TABLE *)v15 + 75),
                                  v7 - 26,
                                  &NodeOrParent,
                                  &SearchResult);
                  if ( v38 )
                    v18 = v38 - 32;
                  else
                    v18 = 0LL;
                }
                if ( v18 )
                {
                  v35 = *((_QWORD *)v18 - 5);
                  MulticastAddressOnInterfaceUnderLock = (__int64)(v18 - 72);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v35
                                                    + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v35 + 20)))),
                          2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
                }
                else
                {
                  v22 = (void *)(v15 + 162);
                  MulticastAddressOnInterfaceUnderLock = *((_QWORD *)v15 + 81);
                  v23 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL) + 6LL);
                  if ( *((_QWORD *)v15 + 82) )
                  {
                    if ( (void *)MulticastAddressOnInterfaceUnderLock == v22 )
                    {
LABEL_37:
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                      v25 = TableInsertAsLeft;
                    }
                    else
                    {
                      v24 = v23;
                      v47 = v23;
                      while ( memcmp((const void *)(MulticastAddressOnInterfaceUnderLock + 32), v7, v24) )
                      {
                        MulticastAddressOnInterfaceUnderLock = *(_QWORD *)MulticastAddressOnInterfaceUnderLock;
                        v24 = v47;
                        if ( (void *)MulticastAddressOnInterfaceUnderLock == v22 )
                          goto LABEL_37;
                      }
                      v25 = TableFoundNode;
                      v22 = (void *)MulticastAddressOnInterfaceUnderLock;
                    }
                    v55 = v22;
                    v49 = v25;
                  }
                  else
                  {
                    v39 = RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v15 + 81), v7, &v55, &v49);
                    if ( v39 )
                      MulticastAddressOnInterfaceUnderLock = (__int64)v39 - 32;
                    else
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                  }
                  if ( MulticastAddressOnInterfaceUnderLock )
                    goto LABEL_93;
                  v26 = (void *)(v15 + 156);
                  MulticastAddressOnInterfaceUnderLock = *((_QWORD *)v15 + 78);
                  v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL) + 6LL);
                  if ( *((_QWORD *)v15 + 79) )
                  {
                    if ( (void *)MulticastAddressOnInterfaceUnderLock == v26 )
                    {
LABEL_42:
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                      v28 = TableInsertAsLeft;
                    }
                    else
                    {
                      v42 = v27;
                      v48 = v27;
                      while ( memcmp((const void *)(MulticastAddressOnInterfaceUnderLock + 32), v7, v42) )
                      {
                        MulticastAddressOnInterfaceUnderLock = *(_QWORD *)MulticastAddressOnInterfaceUnderLock;
                        v42 = v48;
                        if ( (void *)MulticastAddressOnInterfaceUnderLock == v26 )
                          goto LABEL_42;
                      }
                      v28 = TableFoundNode;
                      v26 = (void *)MulticastAddressOnInterfaceUnderLock;
                    }
                    v56 = v26;
                    v50 = v28;
                  }
                  else
                  {
                    v41 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)v15 + 78), v7, &v56, &v50);
                    MulticastAddressOnInterfaceUnderLock = v41 ? (__int64)(v41 - 32) : 0LL;
                  }
                  if ( MulticastAddressOnInterfaceUnderLock )
                  {
LABEL_93:
                    v40 = *(_QWORD *)(MulticastAddressOnInterfaceUnderLock - 40);
                    MulticastAddressOnInterfaceUnderLock -= 72LL;
                    CarAcquireCacheAwareReference(v40, 1LL);
                  }
                }
              }
              _InterlockedDecrement(v15 + 98);
              KeLowerIrql(NewIrql);
              if ( MulticastAddressOnInterfaceUnderLock )
                break;
LABEL_46:
              v29 = v52;
LABEL_47:
              v13 = *(volatile signed __int32 **)v53;
              v30 = *(_QWORD *)v53 == (_QWORD)(CompartmentById + 40);
              v53 = *(volatile signed __int32 **)v53;
              v14 = v51;
              if ( v30 )
              {
                if ( v29 )
                  MulticastAddressOnInterfaceUnderLock = IppFindAddressOnInterfaceEx(v29, v7);
                break;
              }
            }
          }
          _InterlockedDecrement(CompartmentById + 38);
          KeLowerIrql(v64);
          if ( MulticastAddressOnInterfaceUnderLock
            && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
            && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
          {
            IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
            MulticastAddressOnInterfaceUnderLock = 0LL;
          }
LABEL_53:
          v45 = MulticastAddressOnInterfaceUnderLock;
          if ( MulticastAddressOnInterfaceUnderLock )
            goto LABEL_54;
          goto LABEL_105;
        }
      }
      else
      {
        if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), (const IN6_ADDR *)Buf2) )
          goto LABEL_13;
        if ( (v9 & v11) == 0 )
        {
          v12 = *((_DWORD *)CompartmentById + 7);
          goto LABEL_12;
        }
      }
    }
LABEL_104:
    v45 = 0LL;
LABEL_105:
    if ( *((int **)CompartmentById + 5) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v43 = *v7;
      if ( *v7 != in4addr_loopback
        && v43 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v43 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = (void *)IppFindInterfaceByIndex(CompartmentById, *((unsigned int *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v7);
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
    }
LABEL_54:
    if ( *((int *)CompartmentById + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)CompartmentById + 16),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentById);
    if ( v45 )
    {
      v31 = *v57;
      v32 = (unsigned __int64)*(unsigned __int16 *)(v57[5] + 4) << 6;
      while ( 1 )
      {
        v33 = *(_DWORD *)(v32 + v31 + 548);
        if ( (v33 & 1) != 0 )
          break;
        if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + v31 + 548), v33 + 2, v33) )
        {
          *(_QWORD *)(a1 + 24) = v45;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress(v45);
    }
    return 3221226021LL;
  }
  v36 = *(_QWORD *)(v1 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v36
                                    + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 548),
    2u);
  return 0LL;
}
