/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00BD290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFillPathInformation @ 0x1C0076A30 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007F818 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C00BDAEC (IppGetNextHopFromPathUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  int v3; // ecx
  KIRQL v4; // si
  __int64 *i; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdx
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v11; // rcx
  _QWORD *j; // rax
  _QWORD *v13; // rsi
  __int64 v14; // r12
  void *v15; // r13
  char *v16; // rsi
  char *v17; // r14
  unsigned __int16 v18; // cx
  size_t v19; // rax
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // r8
  PVOID *AddressInAddressSetUnderLock; // r14
  __int64 v23; // rax
  __int64 v24; // rsi
  KIRQL v25; // al
  unsigned int LockArray_high; // ecx
  unsigned int v27; // r15d
  __int64 v28; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t k; // rcx
  int v31; // eax
  int v32; // esi
  PVOID v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r12
  __int64 v36; // rbx
  KIRQL v37; // al
  unsigned int v38; // r13d
  __int64 v39; // r14
  __int64 v40; // r14
  __int64 v41; // rdx
  const void *v42; // rdx
  bool v43; // zf
  __int64 result; // rax
  __int64 v45; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  char *v47; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrqlb; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrqlc; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D8h]
  unsigned int Sizea; // [rsp+30h] [rbp-D8h]
  _DWORD *Signature; // [rsp+38h] [rbp-D0h]
  unsigned int Signaturea; // [rsp+38h] [rbp-D0h]
  unsigned __int16 Signatureb; // [rsp+38h] [rbp-D0h]
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+48h] [rbp-C0h]
  PVOID NodeOrParent; // [rsp+50h] [rbp-B8h] BYREF
  void *Buf2; // [rsp+58h] [rbp-B0h]
  __int64 v61; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+C8h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v68[18]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v69; // [rsp+188h] [rbp+80h] BYREF
  __int128 v70; // [rsp+190h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  v58 = a1;
  v3 = *(_DWORD *)(a1 + 32);
  Signature = (_DWORD *)v1;
  if ( !v3 )
  {
    v4 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd(&dword_1C01FC560, 1u);
    if ( !KeTestSpinLock(&qword_1C01FC558) )
    {
      _InterlockedDecrement(&dword_1C01FC560);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC558, &LockHandle);
      _InterlockedAdd(&dword_1C01FC560, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = (__int64 *)qword_1C01FC568; ; i = (__int64 *)*i )
    {
      if ( i == &qword_1C01FC568 )
      {
        v6 = 0LL;
        goto LABEL_10;
      }
      v6 = (volatile signed __int32 *)(i - 19);
      if ( *(_QWORD *)(v1 + 8) == *(i - 17) )
        break;
    }
    _InterlockedAdd(v6 + 36, 1u);
LABEL_10:
    _InterlockedDecrement(&dword_1C01FC560);
    KeLowerIrql(v4);
    if ( !v6 )
      return (unsigned int)-1073741275;
    v7 = *(_QWORD *)v6;
    v69 = 0LL;
    v70 = 0uLL;
    v8 = *(_QWORD *)(v7 + 40);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v69, (char *)&v69 + 4);
    ThreadObjectCompartmentId = HIDWORD(v69);
    if ( !HIDWORD(v69) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v9);
    NewIrql = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedAdd((volatile signed __int32 *)(v8 + 17744), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17736), &v63);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 17744), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v11 = (_QWORD **)(*(_QWORD *)(v8 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17724) - 1)));
    for ( j = *v11; j != v11; j = (_QWORD *)*j )
    {
      v13 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v13 + 8, 1u);
        goto LABEL_19;
      }
    }
    v13 = 0LL;
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
    KeLowerIrql(NewIrql);
    if ( v13 )
    {
      v70 = *(_OWORD *)((char *)v13 + 4);
      if ( *((int *)v13 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
    }
    if ( HIDWORD(v69) != *(_DWORD *)v7 )
    {
      v45 = v70 - *(_QWORD *)(v7 + 4);
      if ( (_QWORD)v70 == *(_QWORD *)(v7 + 4) )
        v45 = *((_QWORD *)&v70 + 1) - *(_QWORD *)(v7 + 12);
      if ( v45 && v69 != 0x1FFFFFFFFLL )
      {
        IppDereferenceInterface((PVOID)v6);
        v6 = 0LL;
      }
    }
    if ( !v6 )
      return (unsigned int)-1073741275;
    v14 = *(_QWORD *)v6;
    if ( *Signature && *Signature != *(_DWORD *)v14 )
      goto LABEL_104;
    v15 = Signature + 8;
    NewIrqla = KfRaiseIrql(2u);
    memset(&v64, 0, sizeof(v64));
    _InterlockedAdd(v6 + 98, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 48) )
    {
      _InterlockedDecrement(v6 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 48, &v64);
      _InterlockedAdd(v6 + 98, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 160LL))(v15) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v6, v15);
    }
    else
    {
      v16 = (char *)(v6 + 150);
      v17 = (char *)*((_QWORD *)v6 + 75);
      v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 16LL) + 6LL);
      if ( *((_QWORD *)v6 + 76) )
      {
        if ( v17 == v16 )
        {
LABEL_96:
          v17 = 0LL;
          v20 = TableInsertAsLeft;
        }
        else
        {
          v19 = v18;
          Size = v18;
          while ( memcmp(v17 + 136, v15, v19) )
          {
            v17 = *(char **)v17;
            v19 = Size;
            if ( v17 == v16 )
              goto LABEL_96;
          }
          v20 = TableFoundNode;
          v16 = v17;
        }
        NodeOrParent = v16;
        SearchResult[0] = v20;
      }
      else
      {
        v47 = (char *)RtlLookupElementGenericTableFullAvl(
                        *((PRTL_AVL_TABLE *)v6 + 75),
                        Signature - 18,
                        &NodeOrParent,
                        SearchResult);
        if ( v47 )
          v17 = v47 - 32;
        else
          v17 = 0LL;
      }
      if ( v17 )
      {
        v21 = *((_QWORD *)v17 - 5);
        AddressInAddressSetUnderLock = (PVOID *)(v17 - 72);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v21
                                          + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
LABEL_39:
        _InterlockedDecrement(v6 + 98);
        KeLowerIrql(NewIrqla);
        if ( AddressInAddressSetUnderLock )
        {
          if ( *((_DWORD *)AddressInAddressSetUnderLock + 6) == 1 && *((int *)AddressInAddressSetUnderLock + 26) < 3 )
          {
            IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
            AddressInAddressSetUnderLock = 0LL;
          }
          if ( AddressInAddressSetUnderLock )
          {
            if ( *((_DWORD *)AddressInAddressSetUnderLock + 6) == 1 )
            {
              v23 = *(_QWORD *)v6;
              Buf2 = Signature + 4;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v23 + 40) + 152LL))(Signature + 4);
              Sizea = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL);
              v24 = v14 + 768;
              Signaturea = RtlCompute37Hash(
                             (unsigned int)g_37HashSeed,
                             Signature + 4,
                             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6LL)) | 0x80000000;
              v25 = KfRaiseIrql(2u);
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v27 = *(_DWORD *)(v14 + 776);
              NewIrqlb = v25;
              memset(&v65, 0, sizeof(v65));
              v61 = LockArray_high;
              v28 = ((LockArray_high & v27) + 1LL) << 6;
              _InterlockedAdd((volatile signed __int32 *)(v28 + v14 + 768), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v28 + v24));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &v65);
                _InterlockedAdd((volatile signed __int32 *)(v28 + v24), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
              }
              memset(&Context, 0, sizeof(Context));
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), Signaturea, &Context);
              if ( NextEntryHashTable )
              {
                for ( k = Sizea; ; k = Sizea )
                {
                  v2 = (__int64)&NextEntryHashTable[-2];
                  if ( !memcmp((const void *)NextEntryHashTable[-2].Signature, Buf2, k)
                    && (*(_BYTE *)(v2 + 41) & 2) == 0
                    && AddressInAddressSetUnderLock == *(PVOID **)v2
                    && *(_DWORD *)(v14 + 20) == *(_DWORD *)(v2 + 24) )
                  {
                    break;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &Context);
                  if ( !NextEntryHashTable )
                    goto LABEL_80;
                }
                _InterlockedAdd((volatile signed __int32 *)(v2 + 80), 1u);
                *(_DWORD *)(v2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              }
              else
              {
LABEL_80:
                v2 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v61 & *(_DWORD *)(v14 + 776)) + 1LL) << 6)
                                                              + v24));
              KeLowerIrql(NewIrqlb);
              v31 = 0;
              if ( !v2 )
                v31 = -1073741275;
              v32 = v31;
            }
            else
            {
              v32 = -1073741275;
            }
            if ( *((_DWORD *)AddressInAddressSetUnderLock + 6) == 3 )
            {
              IppDereferenceLocalMulticastAddress((__int64)AddressInAddressSetUnderLock);
            }
            else
            {
              v33 = AddressInAddressSetUnderLock[4];
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v33
                                                + (unsigned int)(*((_DWORD *)v33 + 4)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v33 + 5)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 3, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress((__int64)AddressInAddressSetUnderLock);
              }
            }
LABEL_59:
            if ( *((int *)v6 + 36) <= 0 )
              goto LABEL_108;
            if ( _InterlockedExchangeAdd(v6 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(*((PIO_WORKITEM *)v6 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
            if ( v32 < 0 )
              return (unsigned int)v32;
            v34 = v58;
            v35 = *(_QWORD *)(v58 + 56);
            if ( v35 )
            {
              Signatureb = *((_WORD *)off_1C01F8010 + 3);
              v36 = **(_QWORD **)(*(_QWORD *)v2 + 8LL) + 768LL;
              v37 = KfRaiseIrql(2u);
              v38 = HIDWORD(KeGetPcr()[1].LockArray);
              NewIrqlc = v37;
              v39 = ((v38 & *(_DWORD *)(v36 + 8)) + 1LL) << 6;
              memset(&v66, 0, sizeof(v66));
              _InterlockedAdd((volatile signed __int32 *)(v39 + v36), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v36) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v39 + v36));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &v66);
                _InterlockedAdd((volatile signed __int32 *)(v39 + v36), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
              }
              memset(v68, 0, 0x88uLL);
              v68[14] = IppGetNextHopFromPathUnderLock(v2);
              v40 = v68[14];
              IppFillPathInformation(v2, 0LL, (__int64)v68, 0LL);
              *(_DWORD *)v35 = *(_DWORD *)(v2 + 92);
              *(_DWORD *)(v35 + 4) = v68[2];
              *(_DWORD *)(v35 + 8) = HIDWORD(v68[3]);
              *(_DWORD *)(v35 + 12) = v68[4];
              v41 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *(_DWORD *)(v35 + 16) = 500
                                    * (((v41 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v41) >> 1)) >> 8)
                                     - *(_DWORD *)(v2 + 152));
              *(_BYTE *)(v35 + 20) = *(_BYTE *)(v2 + 72);
              *(_BYTE *)(v35 + 21) = *(_BYTE *)(v2 + 40) >> 7;
              *(_QWORD *)(v35 + 24) = v68[6];
              *(_QWORD *)(v35 + 32) = v68[7];
              *(_BYTE *)(v35 + 40) = BYTE1(v68[5]);
              *(_QWORD *)(v35 + 48) = v68[9];
              *(_QWORD *)(v35 + 56) = v68[10];
              *(_BYTE *)(v35 + 64) = BYTE1(v68[8]);
              *(_QWORD *)(v35 + 72) = v68[11];
              *(_QWORD *)(v35 + 80) = v68[12];
              *(_DWORD *)(v35 + 88) = *(_DWORD *)(v2 + 36);
              *(_DWORD *)(v35 + 92) = *(_DWORD *)(v2 + 40);
              if ( v40 )
              {
                if ( *(_DWORD *)v40 == 1701736521 )
                  v42 = (const void *)(v40 + 136);
                else
                  v42 = **(const void ***)(v40 + 16);
                memmove((void *)(v35 + 96), v42, Signatureb);
                if ( *(_DWORD *)v40 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v40);
                }
                else if ( *(_DWORD *)v40 == 1701736521 )
                {
                  IppDereferenceNeighbor(v40);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)((((v38 & *(_DWORD *)(v36 + 8)) + 1LL) << 6) + v36));
              KeLowerIrql(NewIrqlc);
              v34 = v58;
            }
            *(_DWORD *)(v34 + 48) = 0;
            *(_DWORD *)(v34 + 80) = 0;
            v43 = *(_DWORD *)(v2 + 80) == 0;
            *(_DWORD *)(v2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v43 )
LABEL_108:
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 80), 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(v2);
              FsbFree(v2);
            }
            return (unsigned int)v32;
          }
        }
LABEL_104:
        v32 = -1073741275;
        goto LABEL_59;
      }
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v6, (char *)v15, 4);
      if ( AddressInAddressSetUnderLock )
        goto LABEL_39;
      MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v6, (char *)v15, 2);
    }
    AddressInAddressSetUnderLock = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_39;
  }
  result = 3221225485LL;
  if ( (unsigned int)(v3 - 1) <= 1 )
    return 3221225474LL;
  return result;
}
