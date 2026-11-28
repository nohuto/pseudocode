/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C005B210
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C005B160 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     HasPrefix @ 0x1C00417A0 (HasPrefix.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C004BF2C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C005A40C (IppUpdateAddressTypeUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C005AD70 (IppCleanupNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C005ADA0 (IppFindOrCreateNeighborUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     IppGetExternalScopeId @ 0x1C0091724 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C016253C (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0162B00 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDadFailed @ 0x1C0164194 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016493C (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0165704 (IppNotifyDad.c)
 *     CreateBroadcastAddress @ 0x1C0167090 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, IN6_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  IN6_ADDR *v6; // r15
  __int64 v7; // r13
  __int64 (__fastcall *v8)(IN6_ADDR *); // rax
  BOOLEAN v9; // al
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rax
  _RTL_AVL_TABLE *v13; // rbx
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v15; // r12
  TABLE_SEARCH_RESULT v16; // eax
  __int64 v17; // rax
  _RTL_AVL_TABLE *v18; // rbx
  size_t v19; // r12
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // rax
  _RTL_AVL_TABLE *v22; // rbx
  __int64 v23; // rax
  TABLE_SEARCH_RESULT v24; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v26; // r11
  __int64 v27; // rbx
  __int64 *v28; // r11
  __int64 v29; // rax
  char *v30; // rsi
  __int64 v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // ebx
  unsigned int v40; // r14d
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v42; // rbx
  char *v43; // rax
  char *v44; // rax
  char *v45; // rax
  size_t v46; // r12
  int v47; // esi
  int v48; // eax
  __int64 LocalAddress; // rax
  char v50; // al
  __int64 v51; // rax
  _QWORD *updated; // rax
  int v53; // eax
  int v54; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v56; // rbx
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int16 v58; // [rsp+78h] [rbp-90h]
  unsigned __int16 v59; // [rsp+78h] [rbp-90h]
  unsigned int v60; // [rsp+7Ch] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v62; // [rsp+84h] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v63; // [rsp+88h] [rbp-80h] BYREF
  int Buf2; // [rsp+8Ch] [rbp-7Ch] BYREF
  _QWORD *v65; // [rsp+90h] [rbp-78h]
  void *v66; // [rsp+98h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-68h] BYREF
  PVOID v68; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+0h] BYREF

  Blink = (__int64)a1->Blink;
  v65 = 0LL;
  v6 = a3;
  v7 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v71, 0, sizeof(v71));
  v8 = *(__int64 (__fastcall **)(IN6_ADDR *))(v7 + 160);
  v70 = v7;
  v60 = v8(a3);
  if ( v60 > 1 )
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
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 160LL))(a4) == 3 )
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
    if ( *(_QWORD *)(Blink + 616) )
    {
      if ( Parent == v13 )
      {
LABEL_14:
        Parent = 0LL;
        v16 = TableInsertAsLeft;
      }
      else
      {
        v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].OrderedPointer, a4, v15) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v13 )
            goto LABEL_14;
        }
        v16 = TableFoundNode;
        v13 = Parent;
      }
      NodeOrParent = v13;
      SearchResult = v16;
    }
    else
    {
      v43 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4 - 26, &NodeOrParent, &SearchResult);
      if ( v43 )
        Parent = (_RTL_AVL_TABLE *)(v43 - 32);
      else
        Parent = 0LL;
    }
    if ( Parent )
      goto LABEL_64;
    v17 = *(_QWORD *)Blink;
    v18 = (_RTL_AVL_TABLE *)(Blink + 656);
    Parent = *(_RTL_AVL_TABLE **)(Blink + 656);
    v68 = 0LL;
    v62 = TableEmptyTree;
    if ( *(_QWORD *)(Blink + 664) )
    {
      if ( Parent == v18 )
      {
LABEL_22:
        Parent = 0LL;
        v20 = TableInsertAsLeft;
      }
      else
      {
        v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent->OrderedPointer, a4, v19) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v18 )
            goto LABEL_22;
        }
        v20 = TableFoundNode;
        v18 = Parent;
      }
      v68 = v18;
      v62 = v20;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v68, &v62);
      Parent = v44 ? (_RTL_AVL_TABLE *)(v44 - 32) : 0LL;
    }
    if ( Parent )
      goto LABEL_64;
    v21 = *(_QWORD *)Blink;
    v22 = (_RTL_AVL_TABLE *)(Blink + 632);
    Parent = *(_RTL_AVL_TABLE **)(Blink + 632);
    v69 = 0LL;
    v63 = TableEmptyTree;
    v23 = *(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 640) )
    {
      if ( Parent == v22 )
      {
LABEL_27:
        Parent = 0LL;
        v24 = TableInsertAsLeft;
      }
      else
      {
        v46 = *(unsigned __int16 *)(v23 + 6);
        while ( memcmp(&Parent->OrderedPointer, a4, v46) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v22 )
            goto LABEL_27;
        }
        v24 = TableFoundNode;
        v22 = Parent;
      }
      v69 = v22;
      v63 = v24;
    }
    else
    {
      v45 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v69, &v63);
      Parent = v45 ? (_RTL_AVL_TABLE *)(v45 - 32) : 0LL;
    }
    if ( Parent )
    {
LABEL_64:
      v38 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v38, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( !MulticastAddressOnInterfaceUnderLock )
  {
    v26 = *(_QWORD *)(Blink + 584);
    v27 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
    v58 = *(_WORD *)(*(_QWORD *)(v27 + 16) + 6LL);
    if ( v26 == Blink + 584 )
    {
LABEL_33:
      v28 = 0LL;
    }
    else
    {
      while ( !HasPrefix((char *)a4, (char *)(v26 + 24), *(unsigned __int8 *)(v26 + 16)) )
      {
        v26 = *v28;
        if ( v26 == Blink + 584 )
          goto LABEL_33;
      }
    }
    if ( v28 )
    {
      v47 = *(_DWORD *)(v27 + 24);
      if ( v47
        || (v48 = *((unsigned __int8 *)v28 + 16), (_BYTE)v48 == 8 * (_BYTE)v58)
        || (LOBYTE(v11) = *(_BYTE *)(Blink + 409),
            Buf2 = 0,
            LOBYTE(v11) = (unsigned __int8)v11 >> 7,
            v66 = v28 + 3,
            CreateBroadcastAddress((_DWORD)v28 + 24, v48, v58, v11, (__int64)&Buf2),
            memcmp(a4, &Buf2, v58))
        && memcmp(a4, v66, v58) )
      {
        LocalAddress = IppCreateLocalAddress(v27, a4, (unsigned int)(v47 != 0) + 1);
        MulticastAddressOnInterfaceUnderLock = LocalAddress;
        if ( LocalAddress )
        {
          if ( !*(_DWORD *)(v27 + 24) )
            *(_DWORD *)(LocalAddress + 104) = 4;
          goto LABEL_65;
        }
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v71);
    while ( *(_DWORD *)(Blink + 304) )
      ;
    v29 = *(_QWORD *)Blink;
    v30 = *(char **)(Blink + 344);
    v31 = 0LL;
    Context.Signature = 0LL;
    v66 = v30;
    v59 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6LL);
    v32 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v59);
    v33 = RtlCompute37Hash(v32, Blink + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    memset(&v73, 0, sizeof(v73));
    _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v30 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v73);
      _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30 + 16), v33, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == Blink
          && p_Blink[2] == a1
          && !memcmp(p_Blink + 17, a4, v59)
          && (!v31 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v31 + 64)) )
        {
          v31 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a3;
      v30 = (char *)v66;
      if ( v31 )
      {
        if ( *(_DWORD *)(v31 + 4) == 1 )
        {
          v50 = *(_BYTE *)(v31 + 69);
          if ( (v50 & 1) == 0 && (v50 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(Blink + 316));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 344) + 56LL));
            if ( *(int *)(Blink + 316) < 0 )
              *(_DWORD *)(Blink + 316) = 0;
            v51 = *(_QWORD *)(Blink + 344);
            if ( *(int *)(v51 + 56) < 0 )
              *(_DWORD *)(v51 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 4));
      }
      v7 = v70;
    }
    _InterlockedDecrement((volatile signed __int32 *)v30 + 2);
    if ( !v31 )
    {
LABEL_41:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v65 )
        IppFragmentPackets(v7, v65);
      return 0LL;
    }
    if ( v60 )
    {
      if ( (char *)v7 != Ipv4Global || !v6 || !a4 || memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
        goto LABEL_59;
      updated = (_QWORD *)IppUpdateNeighbor(v31, a2, 0, 1, 0);
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor(v31, 0LL, 0, 0, 1);
    }
    v65 = updated;
LABEL_59:
    v37 = *(_DWORD *)(v31 + 4);
    if ( v37 == 2 )
    {
      v37 = 2;
      if ( (*(_BYTE *)(v31 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 344LL) + 56LL));
        v37 = *(_DWORD *)(v31 + 4);
      }
    }
    if ( v37 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v31);
    goto LABEL_41;
  }
LABEL_65:
  v39 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v39 - 1) > 1
    || a2
    && !memcmp(
          a2,
          (const void *)(*(_QWORD *)(Blink + 48) + 324LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL)) )
  {
    goto LABEL_150;
  }
  if ( (char *)v7 == Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    a2 = 0LL;
    v6 = (IN6_ADDR *)&in4addr_any;
    v60 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 160))(&in4addr_any);
  }
  if ( (byte_1C0206D45 & 2) != 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  if ( v39 != 1 )
    goto LABEL_76;
  if ( v60 )
    goto LABEL_75;
  v53 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
  if ( v53 != 1 && (v53 != 4 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)) )
    goto LABEL_75;
  if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
  {
    v56 = a2;
  }
  else
  {
    v54 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL);
    ExternalScopeId = IppGetExternalScopeId(Blink, v6);
    LODWORD(Size) = v54;
    v56 = a2;
    IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
  }
  if ( (byte_1C0206D44 & 1) != 0 )
  {
    LOBYTE(v10) = 0;
    if ( v56 )
      LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 10LL);
    if ( (char *)v7 == Ipv4Global )
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 412) & 2) == 0 )
        goto LABEL_149;
    }
    else
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 412) & 2) == 0 )
        goto LABEL_149;
      v10 = (unsigned __int8)v10;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_FAILED,
      v10,
      *(_DWORD *)(Blink + 8),
      *(_QWORD *)(v7 + 8));
  }
LABEL_149:
  IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
LABEL_75:
  if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
  {
LABEL_150:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    return 0LL;
  }
LABEL_76:
  if ( v60 && a2 )
  {
    v40 = IppUpdateAddressTypeUnderLock((char *)Blink, (char *)v6, v60);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v71);
    while ( *(_DWORD *)(Blink + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(Blink, a1, v6, v40);
    v42 = (__int64)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      v65 = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, a2, 0, 1, 0);
      IppDereferenceNeighbor(v42);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v65 )
    IppFragmentPackets(v7, v65);
  if ( (byte_1C0206D45 & 2) != 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
