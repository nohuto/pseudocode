/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C007A3D0
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C007A320 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     HasPrefix @ 0x1C004DEB8 (HasPrefix.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006A1DC (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00795CC (IppUpdateAddressTypeUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C0079F30 (IppCleanupNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0079F60 (IppFindOrCreateNeighborUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1C008D468 (IppInterfaceDadEnabled.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     IppGetExternalScopeId @ 0x1C0098704 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C01631AC (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163770 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDadFailed @ 0x1C0164E04 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01656C0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0166488 (IppNotifyDad.c)
 *     CreateBroadcastAddress @ 0x1C0167E10 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, IN6_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  IN6_ADDR *v6; // r15
  __int64 v7; // r13
  __int64 (__fastcall *v8)(IN6_ADDR *); // rax
  BOOLEAN v9; // al
  int v10; // r9d
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v12; // rax
  _RTL_AVL_TABLE *v13; // rbx
  _RTL_AVL_TABLE *Parent; // rsi
  __int64 v15; // rax
  char *v16; // rax
  size_t v17; // r12
  TABLE_SEARCH_RESULT v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  _RTL_AVL_TABLE *v21; // rbx
  __int64 v22; // rax
  char *v23; // rax
  size_t v24; // r12
  TABLE_SEARCH_RESULT v25; // eax
  __int64 v26; // rax
  _RTL_AVL_TABLE *v27; // rbx
  __int64 v28; // rax
  char *v29; // rax
  size_t v30; // r12
  TABLE_SEARCH_RESULT v31; // eax
  __int64 v32; // r11
  __int64 v33; // rbx
  __int64 *v34; // r11
  int v35; // esi
  int v36; // eax
  __int64 LocalAddress; // rax
  int v38; // ebx
  int v39; // r8d
  int v40; // eax
  int v41; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v43; // rbx
  __int64 v44; // rax
  char *v45; // rsi
  __int64 v46; // rbx
  unsigned int v47; // eax
  unsigned int v48; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  char v51; // al
  __int64 v52; // rax
  _QWORD *updated; // rax
  int v54; // eax
  char v55; // cl
  unsigned int v56; // r14d
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v58; // rbx
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int16 v61; // [rsp+78h] [rbp-90h]
  unsigned __int16 v62; // [rsp+78h] [rbp-90h]
  unsigned int v63; // [rsp+7Ch] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v65; // [rsp+84h] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v66; // [rsp+88h] [rbp-80h] BYREF
  int Buf2; // [rsp+8Ch] [rbp-7Ch] BYREF
  _QWORD *v68; // [rsp+90h] [rbp-78h]
  void *v69; // [rsp+98h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-68h] BYREF
  PVOID v71; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v72; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+0h] BYREF

  Blink = (__int64)a1->Blink;
  v68 = 0LL;
  v6 = a3;
  v7 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v74, 0, sizeof(v74));
  v8 = *(__int64 (__fastcall **)(IN6_ADDR *))(v7 + 168);
  v73 = v7;
  v63 = v8(a3);
  if ( v63 > 1 )
    return 0LL;
  if ( *(_WORD *)(v7 + 28) == 23 )
  {
    v9 = IN6_IS_ADDR_LOOPBACK(v6);
  }
  else
  {
    if ( v6->u.Byte[0] == 127 )
      return 0LL;
    v9 = 0;
  }
  if ( v9 )
    return 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 392), &LockHandle);
  while ( *(_DWORD *)(Blink + 400) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 168LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
  }
  else
  {
    v12 = *(_QWORD *)Blink;
    v13 = (_RTL_AVL_TABLE *)(Blink + 608);
    Parent = *(_RTL_AVL_TABLE **)(Blink + 608);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v15 = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 616) )
    {
      if ( Parent == v13 )
      {
LABEL_19:
        Parent = 0LL;
        v18 = TableInsertAsLeft;
      }
      else
      {
        v17 = *(unsigned __int16 *)(v15 + 6);
        while ( memcmp(&Parent[1].WhichOrderedElement, a4, v17) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v13 )
            goto LABEL_19;
        }
        v18 = TableFoundNode;
        v13 = Parent;
      }
      NodeOrParent = v13;
      SearchResult = v18;
    }
    else
    {
      v16 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4 - 28, &NodeOrParent, &SearchResult);
      if ( v16 )
        Parent = (_RTL_AVL_TABLE *)(v16 - 32);
      else
        Parent = 0LL;
    }
    if ( Parent )
      goto LABEL_22;
    v20 = *(_QWORD *)Blink;
    v21 = (_RTL_AVL_TABLE *)(Blink + 656);
    Parent = *(_RTL_AVL_TABLE **)(Blink + 656);
    v71 = 0LL;
    v65 = TableEmptyTree;
    v22 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 664) )
    {
      if ( Parent == v21 )
      {
LABEL_32:
        Parent = 0LL;
        v25 = TableInsertAsLeft;
      }
      else
      {
        v24 = *(unsigned __int16 *)(v22 + 6);
        while ( memcmp(&Parent->OrderedPointer, a4, v24) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v21 )
            goto LABEL_32;
        }
        v25 = TableFoundNode;
        v21 = Parent;
      }
      v71 = v21;
      v65 = v25;
    }
    else
    {
      v23 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v71, &v65);
      Parent = v23 ? (_RTL_AVL_TABLE *)(v23 - 32) : 0LL;
    }
    if ( Parent )
      goto LABEL_22;
    v26 = *(_QWORD *)Blink;
    v27 = (_RTL_AVL_TABLE *)(Blink + 632);
    Parent = *(_RTL_AVL_TABLE **)(Blink + 632);
    v72 = 0LL;
    v66 = TableEmptyTree;
    v28 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 640) )
    {
      if ( Parent == v27 )
      {
LABEL_44:
        Parent = 0LL;
        v31 = TableInsertAsLeft;
      }
      else
      {
        v30 = *(unsigned __int16 *)(v28 + 6);
        while ( memcmp(&Parent->OrderedPointer, a4, v30) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v27 )
            goto LABEL_44;
        }
        v31 = TableFoundNode;
        v27 = Parent;
      }
      v72 = v27;
      v66 = v31;
    }
    else
    {
      v29 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v72, &v66);
      Parent = v29 ? (_RTL_AVL_TABLE *)(v29 - 32) : 0LL;
    }
    if ( Parent )
    {
LABEL_22:
      v19 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v19, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( !MulticastAddressOnInterfaceUnderLock )
  {
    v32 = *(_QWORD *)(Blink + 584);
    v33 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
    v61 = *(_WORD *)(*(_QWORD *)(v33 + 16) + 6LL);
    if ( v32 == Blink + 584 )
    {
LABEL_54:
      v34 = 0LL;
    }
    else
    {
      while ( !HasPrefix((char *)a4, (char *)(v32 + 24), *(unsigned __int8 *)(v32 + 16)) )
      {
        v32 = *v34;
        if ( v32 == Blink + 584 )
          goto LABEL_54;
      }
    }
    if ( v34 )
    {
      v35 = *(_DWORD *)(v33 + 24);
      if ( v35
        || (v36 = *((unsigned __int8 *)v34 + 16), (_BYTE)v36 == 8 * (_BYTE)v61)
        || (LOBYTE(v10) = *(_BYTE *)(Blink + 409),
            Buf2 = 0,
            LOBYTE(v10) = (unsigned __int8)v10 >> 7,
            v69 = v34 + 3,
            CreateBroadcastAddress((_DWORD)v34 + 24, v36, v61, v10, (__int64)&Buf2),
            memcmp(a4, &Buf2, v61))
        && memcmp(a4, v69, v61) )
      {
        LocalAddress = IppCreateLocalAddress(v33, a4, (unsigned int)(v35 != 0) + 1);
        MulticastAddressOnInterfaceUnderLock = LocalAddress;
        if ( LocalAddress )
        {
          if ( !*(_DWORD *)(v33 + 24) )
            *(_DWORD *)(LocalAddress + 104) = 4;
          goto LABEL_63;
        }
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v74);
    while ( *(_DWORD *)(Blink + 304) )
      ;
    v44 = *(_QWORD *)Blink;
    v45 = *(char **)(Blink + 344);
    v46 = 0LL;
    Context.Signature = 0LL;
    v69 = v45;
    v62 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 40) + 16LL) + 6LL);
    v47 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v62);
    v48 = RtlCompute37Hash(v47, Blink + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    memset(&v76, 0, sizeof(v76));
    _InterlockedIncrement((volatile signed __int32 *)v45 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v45 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v76);
      _InterlockedIncrement((volatile signed __int32 *)v45 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v45 + 16), v48, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == Blink
          && p_Blink[2] == a1
          && !memcmp(p_Blink + 17, a4, v62)
          && (!v46 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v46 + 64)) )
        {
          v46 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v45 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v45 = (char *)v69;
      v6 = a3;
      if ( v46 )
      {
        if ( *(_DWORD *)(v46 + 4) == 1 )
        {
          v51 = *(_BYTE *)(v46 + 69);
          if ( (v51 & 1) == 0 && (v51 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(Blink + 316));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 344) + 56LL));
            if ( *(int *)(Blink + 316) < 0 )
              *(_DWORD *)(Blink + 316) = 0;
            v52 = *(_QWORD *)(Blink + 344);
            if ( *(int *)(v52 + 56) < 0 )
              *(_DWORD *)(v52 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
      }
      v7 = v73;
    }
    _InterlockedDecrement((volatile signed __int32 *)v45 + 2);
    if ( !v46 )
    {
LABEL_118:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v68 )
        IppFragmentPackets(v7, v68);
      return 0LL;
    }
    if ( v63 )
    {
      if ( (char *)v7 != Ipv4Global || !v6 || !a4 || memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
        goto LABEL_110;
      updated = (_QWORD *)IppUpdateNeighbor(v46, a2, 0, 1, 0);
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor(v46, 0LL, 0, 0, 1);
    }
    v68 = updated;
LABEL_110:
    v54 = *(_DWORD *)(v46 + 4);
    if ( v54 == 2 )
    {
      v55 = *(_BYTE *)(v46 + 69);
      v54 = 2;
      if ( (v55 & 1) == 0 && (v55 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v46 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 344LL) + 56LL));
        v54 = *(_DWORD *)(v46 + 4);
      }
    }
    if ( v54 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v46);
    goto LABEL_118;
  }
LABEL_63:
  v38 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v38 - 1) > 1
    || a2
    && !memcmp(
          a2,
          (const void *)(*(_QWORD *)(Blink + 48) + 324LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL)) )
  {
    goto LABEL_148;
  }
  if ( (char *)v7 == Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    a2 = 0LL;
    v6 = (IN6_ADDR *)&in4addr_any;
    v63 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 168))(&in4addr_any);
  }
  if ( (byte_1C0208D85 & 2) != 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  if ( v38 != 1 )
    goto LABEL_136;
  if ( v63 )
    goto LABEL_135;
  if ( !(unsigned __int8)IppInterfaceDadEnabled(Blink) )
    goto LABEL_135;
  v40 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
  if ( v40 != 1 && (v40 != 4 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)) )
    goto LABEL_135;
  if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
  {
    v43 = a2;
  }
  else
  {
    v41 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL);
    ExternalScopeId = IppGetExternalScopeId(Blink, v6);
    LODWORD(Size) = v41;
    v43 = a2;
    IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
  }
  if ( (byte_1C0208D84 & 1) != 0 )
  {
    LOBYTE(v39) = 0;
    if ( v43 )
      LOBYTE(v39) = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 10LL);
    if ( (char *)v7 == Ipv4Global )
    {
      if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 412) & 2) == 0 )
        goto LABEL_134;
    }
    else
    {
      if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 412) & 2) == 0 )
        goto LABEL_134;
      v39 = (unsigned __int8)v39;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_FAILED,
      v39,
      *(_DWORD *)(Blink + 8),
      *(_QWORD *)(v7 + 8));
  }
LABEL_134:
  IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
LABEL_135:
  if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
  {
LABEL_148:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    return 0LL;
  }
LABEL_136:
  if ( v63 && a2 )
  {
    v56 = IppUpdateAddressTypeUnderLock((char *)Blink, (char *)v6, v63);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v74);
    while ( *(_DWORD *)(Blink + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(Blink, a1, v6, v56);
    v58 = (__int64)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      v68 = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, a2, 0, 1, 0);
      IppDereferenceNeighbor(v58);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v68 )
    IppFragmentPackets(v7, v68);
  if ( (byte_1C0208D85 & 2) != 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
