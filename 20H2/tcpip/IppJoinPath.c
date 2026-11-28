/*
 * XREFs of IppJoinPath @ 0x1C004A920
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C004A900 (IpNlpJoinPath.c)
 *     IppCreateMulticastSessionState @ 0x1C0097924 (IppCreateMulticastSessionState.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0031794 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C003A5EC (IppFindAddressOnInterfaceEx.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004D6B8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0074910 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0087CB8 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppLogSourceConstraint @ 0x1C0159D3C (IppLogSourceConstraint.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01656C0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // ecx
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // r14
  int v8; // r15d
  __int64 v9; // rdx
  __int64 AddressOnInterface; // r13
  __int64 v12; // rax
  volatile signed __int32 *v13; // r12
  __int64 v14; // rax
  unsigned int v15; // ebx
  size_t v16; // rdx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64); // rax
  int v19; // ecx
  volatile signed __int32 *v20; // r15
  __int64 v21; // rax
  int v22; // ecx
  int v23; // ebx
  __int64 v24; // rbx
  bool v25; // r8
  bool v26; // dl
  int v27; // ecx
  int v28; // ebx
  KIRQL v29; // r12
  volatile signed __int32 *v30; // rax
  _WORD *v31; // r13
  unsigned int v32; // ebx
  __int64 (__fastcall *v33)(_WORD *); // rdx
  volatile signed __int32 v34; // eax
  volatile signed __int32 *v35; // rcx
  volatile signed __int32 *v36; // rax
  int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // eax
  __int64 *v40; // rbx
  char *v41; // r13
  __int64 v42; // rax
  PRTL_AVL_TABLE v43; // rbx
  __int64 v44; // rax
  size_t v45; // rcx
  PRTL_AVL_TABLE Parent; // r13
  size_t v47; // rax
  TABLE_SEARCH_RESULT v48; // eax
  __int64 v49; // r8
  KIRQL v50; // cl
  __int64 v51; // r8
  volatile signed __int32 *v52; // rcx
  __int64 v53; // rax
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v55; // rcx
  _QWORD *v56; // rax
  int v57; // edx
  __int64 v58; // rdx
  int v59; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  char *v61; // rax
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // [rsp+30h] [rbp-79h]
  __int64 v65; // [rsp+38h] [rbp-71h] BYREF
  size_t v66; // [rsp+40h] [rbp-69h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-61h] BYREF
  void *Buf2; // [rsp+50h] [rbp-59h]
  __int64 *v69; // [rsp+58h] [rbp-51h]
  PVOID NodeOrParent; // [rsp+60h] [rbp-49h] BYREF
  char *v71; // [rsp+68h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+A0h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+B8h] [rbp+Fh] BYREF
  KIRQL v76; // [rsp+118h] [rbp+6Fh] BYREF
  void *v77; // [rsp+120h] [rbp+77h]
  __int64 v78; // [rsp+128h] [rbp+7Fh]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v71 = 0LL;
  v6 = 0LL;
  v65 = 0LL;
  v7 = 0LL;
  v76 = 0;
  v8 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 84) = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    return 0LL;
  }
  if ( (byte_1C0208D85 & 2) != 0 )
  {
    LOBYTE(v4) = *(_QWORD *)(a2 + 72) != 0LL;
    v57 = v4 | 4;
    if ( !*(_QWORD *)(a2 + 40) )
      v57 = v4;
    v8 = v57 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
      v8 = v57;
    if ( *(_DWORD *)(a2 + 48) )
      v8 |= 8u;
  }
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  v12 = a2 + 72;
  if ( AddressOnInterface )
  {
    v13 = *(volatile signed __int32 **)(AddressOnInterface + 8);
    v64 = *(_QWORD *)v13;
    goto LABEL_6;
  }
  v6 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v6 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LOBYTE(v77) = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v55 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
    v56 = *v55;
    if ( *v55 == v55 )
    {
LABEL_151:
      v6 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = (volatile signed __int32 *)(v56 - 6);
        if ( *((_DWORD *)v56 - 12) == ThreadObjectCompartmentId )
          break;
        v56 = (_QWORD *)*v56;
        if ( v56 == v55 )
          goto LABEL_151;
      }
      _InterlockedIncrement(v6 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeLowerIrql((KIRQL)v77);
    v12 = a2 + 72;
  }
  v64 = (__int64)v6;
  if ( !v6 )
    return 3221225485LL;
  v24 = a2 + 40;
  v13 = *(volatile signed __int32 **)(a2 + 40);
  v25 = *(_QWORD *)(a2 + 88) == 0LL;
  LOBYTE(v78) = v25;
  v26 = !*(_DWORD *)(a2 + 48) && !v13;
  v27 = *(_DWORD *)(a2 + 24);
  LOBYTE(v77) = v26;
  if ( v27 && (v26 || v25) )
  {
    v23 = IppParseAncillaryDataForSourceAndInterface(
            (_DWORD)v6,
            v27,
            *(_QWORD *)(a2 + 32),
            (int)a2 + 40,
            v12,
            (__int64)&v65);
    if ( v23 < 0 )
      goto LABEL_28;
    AddressOnInterface = v65;
    if ( (byte_1C0208D85 & 2) != 0 && ((_BYTE)v77 && *(_DWORD *)(a2 + 48) || (_BYTE)v78 && *(_QWORD *)(a2 + 88) || v65) )
      v8 |= 0x10u;
    v24 = a2 + 40;
  }
  v77 = *(void **)(a2 + 16);
  if ( !v77 )
  {
LABEL_134:
    if ( v13 )
      goto LABEL_57;
    goto LABEL_47;
  }
  if ( v13 )
    goto LABEL_57;
  if ( !*(_DWORD *)(a2 + 48) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v6 + 5) + 168LL))(*(_QWORD *)(a2 + 64)) == 3 )
    {
      if ( !*((_QWORD *)v77 + 1) )
        goto LABEL_47;
      RtlAcquireReadLock((volatile signed __int32 *)v77 + 28, &v76);
      v52 = (volatile signed __int32 *)v77;
      v58 = *((_QWORD *)v77 + 1);
      if ( !v58 )
        goto LABEL_133;
      if ( (*(_BYTE *)(v58 + 410) & 1) != 0 )
        goto LABEL_133;
      v7 = (volatile signed __int32 *)*((_QWORD *)v77 + 1);
      v13 = v7;
      _InterlockedIncrement((volatile signed __int32 *)(v58 + 152));
      if ( (byte_1C0208D85 & 2) == 0 )
        goto LABEL_133;
    }
    else
    {
      if ( !*((_QWORD *)v77 + 2) )
        goto LABEL_47;
      RtlAcquireReadLock((volatile signed __int32 *)v77 + 28, &v76);
      v52 = (volatile signed __int32 *)v77;
      v53 = *((_QWORD *)v77 + 2);
      if ( !v53 )
        goto LABEL_133;
      v7 = (volatile signed __int32 *)*((_QWORD *)v77 + 2);
      v13 = v7;
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 152));
      if ( (byte_1C0208D85 & 2) == 0 )
        goto LABEL_133;
    }
    v8 |= 0x20u;
LABEL_133:
    _InterlockedDecrement(v52 + 30);
    KeLowerIrql(v76);
    goto LABEL_134;
  }
LABEL_47:
  if ( *(_DWORD *)(a2 + 48) )
  {
    v7 = *(volatile signed __int32 **)v24;
    if ( *(_QWORD *)v24 )
    {
      _InterlockedIncrement(v7 + 38);
    }
    else
    {
      v28 = *(_DWORD *)(v24 + 8);
      if ( v28 )
      {
        v29 = KfRaiseIrql(2u);
        memset(&v73, 0, sizeof(v73));
        _InterlockedIncrement(v6 + 38);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
        {
          _InterlockedDecrement(v6 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v73);
          _InterlockedIncrement(v6 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
        }
        v30 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
        if ( v30 == v6 + 40 )
        {
LABEL_175:
          v7 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v7 = v30 - 44;
            if ( *((_DWORD *)v30 - 42) == v28 )
              break;
            v30 = *(volatile signed __int32 **)v30;
            if ( v30 == v6 + 40 )
              goto LABEL_175;
          }
          _InterlockedIncrement(v7 + 38);
        }
        _InterlockedDecrement(v6 + 38);
        KeLowerIrql(v29);
      }
      else
      {
        v7 = 0LL;
      }
    }
    v13 = v7;
    if ( !v7 )
    {
      v23 = -1073741811;
      goto LABEL_27;
    }
  }
LABEL_57:
  if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
    goto LABEL_6;
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  if ( AddressOnInterface )
  {
    if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
      goto LABEL_104;
    }
    goto LABEL_182;
  }
  v31 = *(_WORD **)(a2 + 88);
  if ( !v31 )
  {
LABEL_182:
    v65 = 0LL;
    goto LABEL_183;
  }
  v32 = *(_DWORD *)(a2 + 80);
  v78 = *((_QWORD *)v6 + 5);
  v33 = *(__int64 (__fastcall **)(_WORD *))(v78 + 160);
  LODWORD(v77) = v32 >> 28;
  if ( v32 >> 28 )
  {
    v59 = v33(v31);
    if ( (_DWORD)v77 != v59 )
      goto LABEL_182;
  }
  else
  {
    v32 = v32 & 0xFFFFFFF | ((unsigned int)v33(v31) << 28);
  }
  if ( (v32 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v32 & 0xFFFFFFF) == 0 )
    {
      v34 = *v6;
      goto LABEL_75;
    }
    goto LABEL_182;
  }
  if ( *(_WORD *)(v78 + 28) == 23 )
  {
    if ( *v31 || v31[1] || v31[2] || v31[3] || v31[4] || v31[5] || v31[6] || v31[7] != 256 )
      goto LABEL_76;
  }
  else if ( *(_BYTE *)v31 != 127 )
  {
    goto LABEL_76;
  }
  if ( (v32 & 0xFFFFFFF) != 0 )
    goto LABEL_182;
  v34 = *((_DWORD *)v6 + 7);
LABEL_75:
  v32 ^= (v32 ^ v34) & 0xFFFFFFF;
LABEL_76:
  Buf2 = *(void **)(a2 + 88);
  AddressOnInterface = 0LL;
  v69 = 0LL;
  LOBYTE(v78) = KfRaiseIrql(2u);
  memset(&v74, 0, sizeof(v74));
  _InterlockedIncrement(v6 + 38);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
  {
    _InterlockedDecrement(v6 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v74);
    _InterlockedIncrement(v6 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  v35 = v6 + 40;
  v36 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
  v66 = (size_t)v36;
  if ( v36 == v6 + 40 )
    goto LABEL_100;
  v37 = v32 & 0xFFFFFFF;
  LODWORD(v77) = v32 & 0xFFFFFFF;
  do
  {
    v38 = (__int64)(v36 - 44);
    if ( v37 )
    {
      v39 = v32 >> 28;
      if ( v32 >> 28 <= 1 )
      {
        if ( v37 != *(_DWORD *)(v38 + 8) )
          goto LABEL_84;
      }
      else if ( v39 < 0xE )
      {
        v35 = v6 + 40;
        if ( v32 != *(_DWORD *)(v38 + 4LL * (v39 - 2) + 784) )
          goto LABEL_84;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v38 + 48) + 20LL) == 24 )
    {
      v69 = (__int64 *)v38;
    }
    else
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(v38, (__int64)Buf2);
      if ( AddressOnInterface )
        goto LABEL_100;
      v37 = (int)v77;
      v35 = v6 + 40;
    }
LABEL_84:
    v36 = *(volatile signed __int32 **)v66;
    v66 = (size_t)v36;
  }
  while ( v36 != v35 );
  v40 = v69;
  if ( !v69 )
    goto LABEL_100;
  LOBYTE(v77) = KfRaiseIrql(2u);
  memset(&v75, 0, sizeof(v75));
  _InterlockedIncrement((volatile signed __int32 *)v40 + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v40 + 49) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v40 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40 + 49, &v75);
    _InterlockedIncrement((volatile signed __int32 *)v40 + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
  }
  v41 = (char *)Buf2;
  if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*v40 + 40) + 168LL))(Buf2) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v40, v41);
LABEL_200:
    AddressOnInterface = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_99;
  }
  v42 = *v40;
  NodeOrParent = 0LL;
  v43 = (PRTL_AVL_TABLE)(v40 + 76);
  SearchResult = TableEmptyTree;
  v44 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 16LL);
  v45 = *(unsigned __int16 *)(v44 + 6);
  if ( !v43->BalancedRoot.LeftChild )
  {
    v61 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)v43->BalancedRoot.Parent,
                    v41 - 112,
                    &NodeOrParent,
                    &SearchResult);
    if ( v61 )
    {
      Parent = (PRTL_AVL_TABLE)(v61 - 32);
      goto LABEL_95;
    }
    goto LABEL_198;
  }
  Parent = (PRTL_AVL_TABLE)v43->BalancedRoot.Parent;
  if ( (PRTL_AVL_TABLE)v43->BalancedRoot.Parent == v43 )
  {
LABEL_196:
    Parent = 0LL;
    v48 = TableInsertAsLeft;
  }
  else
  {
    v47 = *(unsigned __int16 *)(v44 + 6);
    v66 = v45;
    while ( memcmp(&Parent[1].WhichOrderedElement, Buf2, v47) )
    {
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
      v47 = v66;
      if ( Parent == v43 )
        goto LABEL_196;
    }
    v48 = TableFoundNode;
    v43 = Parent;
  }
  NodeOrParent = v43;
  SearchResult = v48;
LABEL_95:
  if ( !Parent )
  {
    v41 = (char *)Buf2;
LABEL_198:
    v40 = v69;
    AddressOnInterface = IppFindAddressInAddressSetUnderLock(v69, (__int64)v41, 4u);
    if ( AddressOnInterface )
      goto LABEL_99;
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v40, (__int64)Buf2, 2u);
    goto LABEL_200;
  }
  v49 = *(_QWORD *)&Parent[-1].DeleteCount;
  AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v49
                                    + (unsigned int)(*(_DWORD *)(v49 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v49 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 2uLL);
  v40 = v69;
LABEL_99:
  _InterlockedDecrement((volatile signed __int32 *)v40 + 100);
  KeLowerIrql((KIRQL)v77);
LABEL_100:
  v50 = v78;
  _InterlockedDecrement(v6 + 38);
  KeLowerIrql(v50);
  if ( AddressOnInterface && *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    AddressOnInterface = 0LL;
  }
LABEL_104:
  v65 = AddressOnInterface;
  if ( !AddressOnInterface )
  {
LABEL_183:
    v23 = -1073741305;
    goto LABEL_27;
  }
LABEL_6:
  v14 = *(_QWORD *)(a2 + 64);
  v15 = *(_DWORD *)(a2 + 56);
  LODWORD(v77) = v15 >> 28;
  v16 = *(_QWORD *)(v64 + 40);
  v17 = v14;
  v78 = v14;
  v66 = v16;
  v18 = *(__int64 (__fastcall **)(__int64))(v16 + 160);
  if ( v15 >> 28 )
  {
    v62 = v18(v17);
    if ( (_DWORD)v77 != v62 )
      goto LABEL_183;
  }
  else
  {
    v15 = v15 & 0xFFFFFFF | ((unsigned int)v18(v17) << 28);
  }
  if ( (v15 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v15 & 0xFFFFFFF) != 0 )
      goto LABEL_183;
    v19 = v64;
    v15 ^= (v15 ^ *(_DWORD *)v64) & 0xFFFFFFF;
    goto LABEL_11;
  }
  if ( *(_WORD *)(v66 + 28) == 23 )
  {
    if ( !*(_WORD *)v78
      && !*(_WORD *)(v78 + 2)
      && !*(_WORD *)(v78 + 4)
      && !*(_WORD *)(v78 + 6)
      && !*(_WORD *)(v78 + 8)
      && !*(_WORD *)(v78 + 10)
      && !*(_WORD *)(v78 + 12)
      && *(_WORD *)(v78 + 14) == 256 )
    {
      goto LABEL_121;
    }
LABEL_145:
    v19 = v64;
    goto LABEL_11;
  }
  if ( *(_BYTE *)v78 != 127 )
    goto LABEL_145;
LABEL_121:
  if ( (v15 & 0xFFFFFFF) != 0 )
    goto LABEL_183;
  v19 = v64;
  v15 ^= (v15 ^ *(_DWORD *)(v64 + 28)) & 0xFFFFFFF;
LABEL_11:
  if ( (byte_1C0208D85 & 2) != 0 )
  {
    if ( AddressOnInterface )
    {
      v63 = **(_QWORD **)(AddressOnInterface + 16);
    }
    else
    {
      if ( !v13 )
        goto LABEL_12;
      LODWORD(v63) = 0;
    }
    IppLogSourceConstraint(v19, *(_QWORD *)(a2 + 64), v63, (_DWORD)v13, v8);
  }
LABEL_12:
  v20 = v13;
  v77 = *(void **)(a2 + 64);
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)(v64 + 40) + 168LL))() )
    goto LABEL_183;
  if ( AddressOnInterface )
  {
    if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
      goto LABEL_183;
    if ( v13 )
    {
      if ( v13 != *(volatile signed __int32 **)(AddressOnInterface + 8) )
        goto LABEL_183;
    }
    else
    {
      v20 = *(volatile signed __int32 **)(AddressOnInterface + 8);
    }
  }
  if ( v20 )
  {
    v21 = v15 >> 28;
    if ( (unsigned int)v21 <= 1 )
    {
      v22 = *((_DWORD *)v20 + 2);
    }
    else if ( (unsigned int)v21 < 0xE )
    {
      v22 = v20[v21 + 194] & 0xFFFFFFF;
    }
    else
    {
      v22 = **(_DWORD **)v20;
    }
    if ( (v15 & 0xFFFFFFF) != 0 )
    {
      if ( (v15 & 0xFFFFFFF) != v22 )
        goto LABEL_183;
    }
    else
    {
      v15 ^= (v15 ^ v22) & 0xFFFFFFF;
    }
  }
  if ( AddressOnInterface )
    v13 = *(volatile signed __int32 **)(AddressOnInterface + 8);
  v23 = IppFindOrCreatePath(v64, v77, v15, v13, AddressOnInterface, &v71);
  if ( v23 == -1073741275 )
    v23 = -1073741252;
LABEL_27:
  if ( v7 )
  {
    if ( *((int *)v7 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd(v7 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v7 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v7);
      goto LABEL_28;
    }
    goto LABEL_213;
  }
LABEL_28:
  if ( v65 )
  {
    if ( *(_DWORD *)(v65 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v65);
    }
    else
    {
      v51 = *(_QWORD *)(v65 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v51
                                        + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v65);
      }
    }
  }
  if ( v6 )
  {
    if ( *((int *)v6 + 8) > 0 )
    {
      if ( _InterlockedExchangeAdd(v6 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v6 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
      goto LABEL_30;
    }
LABEL_213:
    KeBugCheck(0x1Cu);
  }
LABEL_30:
  if ( v23 >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v71;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)v23;
}
