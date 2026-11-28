/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00BB350
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C007E988 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C00BBBAC (IppGetNextHopFromPathUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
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
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v10; // rcx
  _QWORD *j; // rax
  _QWORD *v12; // rsi
  __int64 v13; // r12
  void *v14; // r13
  char *v15; // rsi
  char *v16; // r14
  unsigned __int16 v17; // cx
  size_t v18; // rax
  TABLE_SEARCH_RESULT v19; // eax
  __int64 v20; // r8
  PVOID *AddressInAddressSetUnderLock; // r14
  __int64 v22; // rax
  __int64 v23; // rsi
  KIRQL v24; // al
  unsigned int LockArray_high; // ecx
  unsigned int v26; // r15d
  __int64 v27; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t k; // rcx
  int v30; // eax
  int v31; // esi
  PVOID v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r12
  __int64 v35; // rbx
  KIRQL v36; // al
  unsigned int v37; // r13d
  __int64 v38; // r14
  __int64 v39; // r14
  __int64 v40; // rdx
  const void *v41; // rdx
  bool v42; // zf
  __int64 result; // rax
  __int64 v44; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  char *v46; // rax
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
  __int64 v57; // [rsp+48h] [rbp-C0h]
  PVOID NodeOrParent; // [rsp+50h] [rbp-B8h] BYREF
  void *Buf2; // [rsp+58h] [rbp-B0h]
  __int64 v60; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+C8h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v67[18]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v68; // [rsp+188h] [rbp+80h] BYREF
  __int128 v69; // [rsp+190h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  v57 = a1;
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
    v68 = 0LL;
    v69 = 0uLL;
    v8 = *(_QWORD *)(v7 + 40);
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v68, (char *)&v68 + 4);
    ThreadObjectCompartmentId = HIDWORD(v68);
    if ( !HIDWORD(v68) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    NewIrql = KfRaiseIrql(2u);
    memset(&v62, 0, sizeof(v62));
    _InterlockedAdd((volatile signed __int32 *)(v8 + 17744), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17736), &v62);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 17744), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
    }
    v10 = (_QWORD **)(*(_QWORD *)(v8 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17724) - 1)));
    for ( j = *v10; j != v10; j = (_QWORD *)*j )
    {
      v12 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v12 + 8, 1u);
        goto LABEL_19;
      }
    }
    v12 = 0LL;
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17744));
    KeLowerIrql(NewIrql);
    if ( v12 )
    {
      v69 = *(_OWORD *)((char *)v12 + 4);
      if ( *((int *)v12 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
    }
    if ( HIDWORD(v68) != *(_DWORD *)v7 )
    {
      v44 = v69 - *(_QWORD *)(v7 + 4);
      if ( (_QWORD)v69 == *(_QWORD *)(v7 + 4) )
        v44 = *((_QWORD *)&v69 + 1) - *(_QWORD *)(v7 + 12);
      if ( v44 && v68 != 0x1FFFFFFFFLL )
      {
        IppDereferenceInterface((PVOID)v6);
        v6 = 0LL;
      }
    }
    if ( !v6 )
      return (unsigned int)-1073741275;
    v13 = *(_QWORD *)v6;
    if ( *Signature && *Signature != *(_DWORD *)v13 )
      goto LABEL_104;
    v14 = Signature + 8;
    NewIrqla = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedAdd(v6 + 98, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 48) )
    {
      _InterlockedDecrement(v6 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 48, &v63);
      _InterlockedAdd(v6 + 98, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 160LL))(v14) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v6, v14);
    }
    else
    {
      v15 = (char *)(v6 + 150);
      v16 = (char *)*((_QWORD *)v6 + 75);
      v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 16LL) + 6LL);
      if ( *((_QWORD *)v6 + 76) )
      {
        if ( v16 == v15 )
        {
LABEL_96:
          v16 = 0LL;
          v19 = TableInsertAsLeft;
        }
        else
        {
          v18 = v17;
          Size = v17;
          while ( memcmp(v16 + 136, v14, v18) )
          {
            v16 = *(char **)v16;
            v18 = Size;
            if ( v16 == v15 )
              goto LABEL_96;
          }
          v19 = TableFoundNode;
          v15 = v16;
        }
        NodeOrParent = v15;
        SearchResult[0] = v19;
      }
      else
      {
        v46 = (char *)RtlLookupElementGenericTableFullAvl(
                        *((PRTL_AVL_TABLE *)v6 + 75),
                        Signature - 18,
                        &NodeOrParent,
                        SearchResult);
        if ( v46 )
          v16 = v46 - 32;
        else
          v16 = 0LL;
      }
      if ( v16 )
      {
        v20 = *((_QWORD *)v16 - 5);
        AddressInAddressSetUnderLock = (PVOID *)(v16 - 72);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v20
                                          + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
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
              v22 = *(_QWORD *)v6;
              Buf2 = Signature + 4;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v22 + 40) + 152LL))(Signature + 4);
              Sizea = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6LL);
              v23 = v13 + 768;
              Signaturea = RtlCompute37Hash(
                             (unsigned int)g_37HashSeed,
                             Signature + 4,
                             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6LL)) | 0x80000000;
              v24 = KfRaiseIrql(2u);
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v26 = *(_DWORD *)(v13 + 776);
              NewIrqlb = v24;
              memset(&v64, 0, sizeof(v64));
              v60 = LockArray_high;
              v27 = ((LockArray_high & v26) + 1LL) << 6;
              _InterlockedAdd((volatile signed __int32 *)(v27 + v13 + 768), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 768)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v27 + v23));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 768), &v64);
                _InterlockedAdd((volatile signed __int32 *)(v27 + v23), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
              }
              memset(&Context, 0, sizeof(Context));
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 1168), Signaturea, &Context);
              if ( NextEntryHashTable )
              {
                for ( k = Sizea; ; k = Sizea )
                {
                  v2 = (__int64)&NextEntryHashTable[-2];
                  if ( !memcmp((const void *)NextEntryHashTable[-2].Signature, Buf2, k)
                    && (*(_BYTE *)(v2 + 41) & 2) == 0
                    && AddressInAddressSetUnderLock == *(PVOID **)v2
                    && *(_DWORD *)(v13 + 20) == *(_DWORD *)(v2 + 24) )
                  {
                    break;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 1168), &Context);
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
              _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v60 & *(_DWORD *)(v13 + 776)) + 1LL) << 6)
                                                              + v23));
              KeLowerIrql(NewIrqlb);
              v30 = 0;
              if ( !v2 )
                v30 = -1073741275;
              v31 = v30;
            }
            else
            {
              v31 = -1073741275;
            }
            if ( *((_DWORD *)AddressInAddressSetUnderLock + 6) == 3 )
            {
              IppDereferenceLocalMulticastAddress((__int64)AddressInAddressSetUnderLock);
            }
            else
            {
              v32 = AddressInAddressSetUnderLock[4];
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v32
                                                + (unsigned int)(*((_DWORD *)v32 + 4)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray) % *((_DWORD *)v32 + 5)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 3, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress((__int64)AddressInAddressSetUnderLock);
              }
            }
LABEL_59:
            if ( *((int *)v6 + 36) <= 0 )
              goto LABEL_108;
            if ( _InterlockedExchangeAdd(v6 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(*((PIO_WORKITEM *)v6 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
            if ( v31 < 0 )
              return (unsigned int)v31;
            v33 = v57;
            v34 = *(_QWORD *)(v57 + 56);
            if ( v34 )
            {
              Signatureb = *((_WORD *)off_1C01F8010 + 3);
              v35 = **(_QWORD **)(*(_QWORD *)v2 + 8LL) + 768LL;
              v36 = KfRaiseIrql(2u);
              v37 = HIDWORD(KeGetPcr()[1].LockArray);
              NewIrqlc = v36;
              v38 = ((v37 & *(_DWORD *)(v35 + 8)) + 1LL) << 6;
              memset(&v65, 0, sizeof(v65));
              _InterlockedAdd((volatile signed __int32 *)(v38 + v35), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v35) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v38 + v35));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35, &v65);
                _InterlockedAdd((volatile signed __int32 *)(v38 + v35), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
              }
              memset(v67, 0, 0x88uLL);
              v67[14] = IppGetNextHopFromPathUnderLock(v2);
              v39 = v67[14];
              IppFillPathInformation(v2, 0LL, (__int64)v67, 0LL);
              *(_DWORD *)v34 = *(_DWORD *)(v2 + 92);
              *(_DWORD *)(v34 + 4) = v67[2];
              *(_DWORD *)(v34 + 8) = HIDWORD(v67[3]);
              *(_DWORD *)(v34 + 12) = v67[4];
              v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *(_DWORD *)(v34 + 16) = 500
                                    * (((v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8)
                                     - *(_DWORD *)(v2 + 152));
              *(_BYTE *)(v34 + 20) = *(_BYTE *)(v2 + 72);
              *(_BYTE *)(v34 + 21) = *(_BYTE *)(v2 + 40) >> 7;
              *(_QWORD *)(v34 + 24) = v67[6];
              *(_QWORD *)(v34 + 32) = v67[7];
              *(_BYTE *)(v34 + 40) = BYTE1(v67[5]);
              *(_QWORD *)(v34 + 48) = v67[9];
              *(_QWORD *)(v34 + 56) = v67[10];
              *(_BYTE *)(v34 + 64) = BYTE1(v67[8]);
              *(_QWORD *)(v34 + 72) = v67[11];
              *(_QWORD *)(v34 + 80) = v67[12];
              *(_DWORD *)(v34 + 88) = *(_DWORD *)(v2 + 36);
              *(_DWORD *)(v34 + 92) = *(_DWORD *)(v2 + 40);
              if ( v39 )
              {
                if ( *(_DWORD *)v39 == 1701736521 )
                  v41 = (const void *)(v39 + 136);
                else
                  v41 = **(const void ***)(v39 + 16);
                memmove((void *)(v34 + 96), v41, Signatureb);
                if ( *(_DWORD *)v39 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v39);
                }
                else if ( *(_DWORD *)v39 == 1701736521 )
                {
                  IppDereferenceNeighbor(v39);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)((((v37 & *(_DWORD *)(v35 + 8)) + 1LL) << 6) + v35));
              KeLowerIrql(NewIrqlc);
              v33 = v57;
            }
            *(_DWORD *)(v33 + 48) = 0;
            *(_DWORD *)(v33 + 80) = 0;
            v42 = *(_DWORD *)(v2 + 80) == 0;
            *(_DWORD *)(v2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v42 )
LABEL_108:
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 80), 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(v2);
              FsbFree(v2);
            }
            return (unsigned int)v31;
          }
        }
LABEL_104:
        v31 = -1073741275;
        goto LABEL_59;
      }
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v6, (char *)v14, 4);
      if ( AddressInAddressSetUnderLock )
        goto LABEL_39;
      MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v6, (char *)v14, 2);
    }
    AddressInAddressSetUnderLock = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_39;
  }
  result = 3221225485LL;
  if ( (unsigned int)(v3 - 1) <= 1 )
    return 3221225474LL;
  return result;
}
