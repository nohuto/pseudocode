/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0034850
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C00347D0 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     HasPrefix @ 0x1C0033660 (HasPrefix.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00336AC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C015B888 (IppNotifyDad.c)
 *     CreateBroadcastAddress @ 0x1C015D584 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, void *a2, IN_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  IN_ADDR *v6; // r15
  const void *v7; // rsi
  _QWORD *v8; // r13
  __int64 v9; // r12
  _QWORD *p_Parent; // rsi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // r15
  TABLE_SEARCH_RESULT v13; // eax
  _QWORD *v14; // rsi
  PRTL_AVL_TABLE v15; // rbx
  size_t v16; // r15
  TABLE_SEARCH_RESULT v17; // eax
  _DWORD *v18; // r15
  _QWORD *v19; // rbx
  PRTL_AVL_TABLE v20; // rsi
  TABLE_SEARCH_RESULT v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // r15
  unsigned __int16 v24; // r12
  __int64 v25; // r15
  _LIST_ENTRY **v26; // rbx
  unsigned int v27; // eax
  unsigned int v28; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  __int64 v31; // rdi
  __int64 v32; // r9
  int v33; // ecx
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  __int64 v36; // r8
  unsigned int v37; // r14d
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  __int64 v39; // r9
  __int64 AddressOnInterface; // rax
  __int64 updated; // rax
  char v42; // al
  __int64 v43; // rax
  char *v44; // rax
  char *v45; // rax
  char *v46; // rax
  size_t v47; // r15
  __int64 *v48; // r11
  __int64 LocalAddress; // rax
  int v50; // eax
  int v51; // ebx
  int ExternalScopeId; // eax
  unsigned __int8 v53; // dl
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+70h] [rbp-90h]
  unsigned int v59; // [rsp+74h] [rbp-8Ch]
  __int64 v60; // [rsp+78h] [rbp-88h]
  unsigned __int8 v61; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-78h] BYREF
  TABLE_SEARCH_RESULT v64; // [rsp+8Ch] [rbp-74h] BYREF
  TABLE_SEARCH_RESULT v65; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Buf2[4]; // [rsp+94h] [rbp-6Ch] BYREF
  PVOID NodeOrParent; // [rsp+98h] [rbp-68h] BYREF
  PVOID v68; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v69; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+F8h] [rbp-8h] BYREF
  void *v75; // [rsp+158h] [rbp+58h]

  v75 = a2;
  Blink = (__int64)a1->Blink;
  v6 = a3;
  v7 = a2;
  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v62 = v9;
  v59 = (*(__int64 (__fastcall **)(IN_ADDR *))(v9 + 176))(a3);
  if ( v59 > 1 )
    return 0LL;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6) )
      goto LABEL_4;
    return 0LL;
  }
  if ( v6->S_un.S_un_b.s_b1 == 127 )
    return 0LL;
LABEL_4:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 384), &LockHandle);
  while ( *(_DWORD *)(Blink + 392) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 176LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
    v60 = MulticastAddressOnInterfaceUnderLock;
LABEL_61:
    if ( MulticastAddressOnInterfaceUnderLock )
      goto LABEL_62;
    goto LABEL_28;
  }
  p_Parent = (_QWORD *)(Blink + 600);
  if ( *(_QWORD *)(Blink + 608) )
  {
    Parent = (PRTL_AVL_TABLE)*p_Parent;
    if ( (_QWORD *)*p_Parent == p_Parent )
    {
LABEL_12:
      Parent = 0LL;
      v13 = TableInsertAsLeft;
    }
    else
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].OrderedPointer, a4, v12) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_12;
      }
      v13 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    v6 = a3;
    NodeOrParent = p_Parent;
    SearchResult = v13;
  }
  else
  {
    v44 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*p_Parent, a4 - 26, &NodeOrParent, &SearchResult);
    if ( !v44 )
      goto LABEL_15;
    Parent = (PRTL_AVL_TABLE)(v44 - 32);
  }
  if ( Parent )
  {
    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
    v60 = MulticastAddressOnInterfaceUnderLock;
    v36 = *(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v36
                                      + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
    goto LABEL_60;
  }
LABEL_15:
  v14 = (_QWORD *)(Blink + 648);
  if ( *(_QWORD *)(Blink + 656) )
  {
    v15 = (PRTL_AVL_TABLE)*v14;
    if ( (_QWORD *)*v14 == v14 )
    {
LABEL_20:
      v15 = 0LL;
      v17 = TableInsertAsLeft;
    }
    else
    {
      v16 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
      while ( memcmp(&v15->OrderedPointer, a4, v16) )
      {
        v15 = (PRTL_AVL_TABLE)v15->BalancedRoot.Parent;
        if ( v15 == (PRTL_AVL_TABLE)v14 )
          goto LABEL_20;
      }
      v17 = TableFoundNode;
      v14 = &v15->BalancedRoot.Parent;
    }
    v68 = v14;
    v18 = a4 - 8;
    v64 = v17;
  }
  else
  {
    v18 = a4 - 8;
    v45 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v14, a4, &v68, &v64);
    if ( !v45 )
      goto LABEL_23;
    v15 = (PRTL_AVL_TABLE)(v45 - 32);
  }
  if ( v15 )
  {
    MulticastAddressOnInterfaceUnderLock = (__int64)&v15[-1].OrderedPointer;
LABEL_121:
    v60 = MulticastAddressOnInterfaceUnderLock;
    CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1LL);
    v6 = a3;
LABEL_60:
    v7 = v75;
    goto LABEL_61;
  }
LABEL_23:
  v19 = (_QWORD *)(Blink + 624);
  if ( *(_QWORD *)(Blink + 632) )
  {
    v20 = (PRTL_AVL_TABLE)*v19;
    if ( (_QWORD *)*v19 == v19 )
    {
LABEL_25:
      v20 = 0LL;
      v21 = TableInsertAsLeft;
    }
    else
    {
      v47 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
      while ( memcmp(&v20->OrderedPointer, a4, v47) )
      {
        v20 = (PRTL_AVL_TABLE)v20->BalancedRoot.Parent;
        if ( v20 == (PRTL_AVL_TABLE)v19 )
          goto LABEL_25;
      }
      v21 = TableFoundNode;
      v19 = &v20->BalancedRoot.Parent;
    }
    v69 = v19;
    v65 = v21;
  }
  else
  {
    v46 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v19, v18 + 8, &v69, &v65);
    if ( !v46 )
      goto LABEL_28;
    v20 = (PRTL_AVL_TABLE)(v46 - 32);
  }
  if ( v20 )
  {
    MulticastAddressOnInterfaceUnderLock = (__int64)&v20[-1].OrderedPointer;
    goto LABEL_121;
  }
LABEL_28:
  v22 = *(__int64 **)(Blink + 576);
  v23 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v24 = *(_WORD *)(*(_QWORD *)(v23 + 16) + 6LL);
  if ( v22 == (__int64 *)(Blink + 576) )
    goto LABEL_29;
  while ( 1 )
  {
    v61 = *((_BYTE *)v22 + 16);
    if ( HasPrefix((char *)a4, (char *)v22 + 24, v61) )
      break;
    v22 = (__int64 *)*v22;
    if ( v22 == v48 )
      goto LABEL_29;
  }
  if ( (v58 = *(_DWORD *)(v23 + 24)) == 0
    && v61 != 8 * (_BYTE)v24
    && ((CreateBroadcastAddress((_DWORD)v22 + 24, v61, v24, *(_BYTE *)(Blink + 401) >> 7, (__int64)Buf2),
         !memcmp(a4, Buf2, v24))
     || !memcmp(a4, v22 + 3, v24))
    || (v55 = -1,
        LocalAddress = IppCreateLocalAddress(v23, a4, (unsigned int)(v58 != 0) + 1),
        v60 = LocalAddress,
        (MulticastAddressOnInterfaceUnderLock = LocalAddress) == 0) )
  {
LABEL_29:
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v71);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    v25 = *(_QWORD *)(Blink + 336);
    v26 = 0LL;
    v56 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
    v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v56);
    v28 = RtlCompute37Hash(v27, Blink + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v73);
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), v28, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == Blink
          && p_Blink[2] == a1
          && !memcmp(p_Blink + 26, a4, v56)
          && (!v26 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v26 + 16)) )
        {
          v26 = p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v8 = 0LL;
      if ( v26 )
      {
        if ( *((_DWORD *)v26 + 1) == 1 )
        {
          v42 = *((_BYTE *)v26 + 69);
          if ( (v42 & 1) == 0 && (v42 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(Blink + 308));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 336) + 56LL));
            if ( *(int *)(Blink + 308) < 0 )
              *(_DWORD *)(Blink + 308) = 0;
            v43 = *(_QWORD *)(Blink + 336);
            if ( *(int *)(v43 + 56) < 0 )
              *(_DWORD *)(v43 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v26 + 1);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
    if ( !v26 )
    {
      v31 = v62;
LABEL_53:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v8 )
        IppFragmentPackets(v31, v8);
      return 0LL;
    }
    if ( v59 )
    {
      v31 = v62;
      if ( (int *)v62 != &Ipv4Global || !a3 || !a4 || memcmp(a3, a4, *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL)) )
        goto LABEL_49;
      LOBYTE(v32) = 1;
      LOBYTE(Size) = 0;
      updated = IppUpdateNeighbor(v26, v75, 0LL, v32, Size);
    }
    else
    {
      LOBYTE(Size) = 1;
      updated = IppUpdateNeighbor(v26, 0LL, 0LL, 0LL, Size);
      v31 = v62;
    }
    v8 = (_QWORD *)updated;
LABEL_49:
    v33 = *((_DWORD *)v26 + 1);
    if ( v33 == 2 )
    {
      v33 = 2;
      if ( (*((_BYTE *)v26 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v26[1][19].Flink + 1);
        _InterlockedIncrement((volatile signed __int32 *)&v26[1][21].Flink[3].Blink);
        v33 = *((_DWORD *)v26 + 1);
      }
    }
    if ( v33 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v26 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v26);
    goto LABEL_53;
  }
  if ( !*(_DWORD *)(v23 + 24) )
    *(_DWORD *)(LocalAddress + 104) = 4;
  v6 = a3;
  v9 = v62;
  v7 = v75;
LABEL_62:
  v57 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v57 - 1) > 1
    || v7
    && !memcmp(
          v7,
          (const void *)(*(_QWORD *)(Blink + 40) + 296LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL)) )
  {
    goto LABEL_151;
  }
  if ( (int *)v9 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = (IN_ADDR *)&in4addr_any;
    v75 = 0LL;
    v59 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
  }
  if ( dword_1C01E9F14 < 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  v37 = v59;
  if ( v57 == 1 )
  {
    if ( !v59 )
    {
      v50 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
      if ( v50 == 1 || v50 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
      {
        if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) != 36 )
        {
          v51 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL);
          ExternalScopeId = IppGetExternalScopeId(Blink, (__int64)v6);
          LODWORD(Size) = v51;
          IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL), ExternalScopeId, (int)v75, Size);
          MulticastAddressOnInterfaceUnderLock = v60;
        }
        if ( (dword_1C01E9F14 & 1) != 0 )
        {
          v53 = 0;
          if ( v75 )
            v53 = *(_BYTE *)(*(_QWORD *)(Blink + 40) + 10LL);
          if ( (int *)v9 == &Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 404) & 2) != 0) )
            {
              McTemplateK0qsqqbqqbqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&IP_DAD_FAILED,
                v36,
                *(_DWORD *)(Blink + 8),
                *(_QWORD *)(v9 + 8),
                v55,
                v53,
                (__int64)v75,
                0,
                v6->S_un.S_addr,
                0LL,
                4,
                **(_DWORD **)Blink);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbqqbqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_DAD_FAILED,
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              *(_DWORD *)(Blink + 8),
              *(_QWORD *)(v9 + 8),
              v55,
              v53,
              (__int64)v75,
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              0,
              (__int64)v6,
              6,
              **(_DWORD **)Blink);
          }
        }
        IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
      }
    }
    if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
LABEL_151:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      return 0LL;
    }
  }
  if ( v59 && v75 )
  {
    if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv4Global && v59 == 1 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)Blink, (char *)v6);
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
          v37 = *(_DWORD *)(AddressOnInterface + 24);
        IppDereferenceLocalAddress(AddressOnInterface);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v71);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    if ( v37 == 2 )
      v37 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock
      || (NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, v6, v37)) != 0LL )
    {
      LOBYTE(v39) = 1;
      LOBYTE(Size) = 0;
      v8 = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, v75, 0LL, v39, Size);
      IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
    IppFragmentPackets(v9, v8);
  if ( dword_1C01E9F14 < 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
