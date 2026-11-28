/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C001DE98
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C001DDA0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C0066460 (HasPrefix.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C00BA4B8 (CreateBroadcastAddress.c)
 *     IppGetExternalScopeId @ 0x1C00BEBFC (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C01862EC (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0186EA0 (IppNotifyDad.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(__int64 a1, const void *a2, IN6_ADDR *a3, _DWORD *a4)
{
  KSPIN_LOCK *v4; // rdi
  IN6_ADDR *v6; // r15
  const void *v7; // r13
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(IN6_ADDR *); // rax
  BOOLEAN v10; // al
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rbx
  char *v14; // rsi
  size_t v15; // r12
  TABLE_SEARCH_RESULT v16; // eax
  char *v17; // rbx
  char *v18; // rsi
  size_t v19; // r12
  TABLE_SEARCH_RESULT v20; // eax
  char *v21; // rbx
  TABLE_SEARCH_RESULT v22; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  KSPIN_LOCK v24; // r11
  __int64 v25; // rbx
  unsigned __int16 v26; // r13
  __int64 v27; // rsi
  KSPIN_LOCK *v28; // r11
  KSPIN_LOCK v29; // rax
  KSPIN_LOCK v30; // rsi
  _LIST_ENTRY **v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // r13d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v35; // edi
  _LIST_ENTRY **p_Blink; // r13
  __int64 v38; // r9
  int v39; // ecx
  int v40; // ebx
  __int64 v41; // r12
  int v42; // r14d
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  char *v46; // r14
  char *v47; // rbx
  size_t v48; // r12
  TABLE_SEARCH_RESULT v49; // eax
  char *v50; // r14
  size_t v51; // r12
  TABLE_SEARCH_RESULT v52; // eax
  char *v53; // r14
  TABLE_SEARCH_RESULT v54; // eax
  __int64 v55; // r10
  int v56; // r11d
  KSPIN_LOCK v57; // r13
  KSPIN_LOCK v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rcx
  unsigned int v61; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v62; // rax
  __int64 v63; // r9
  _RTL_DYNAMIC_HASH_TABLE *v64; // r13
  unsigned __int16 v65; // r12
  _LIST_ENTRY **v66; // r14
  __int64 v67; // rax
  int v68; // ecx
  char v69; // al
  KSPIN_LOCK v70; // rax
  __int64 v71; // rax
  char v72; // al
  KSPIN_LOCK v73; // rax
  char *v74; // rax
  char *v75; // rax
  __int64 v76; // rcx
  char *v77; // rax
  size_t v78; // r12
  int v79; // r12d
  unsigned __int8 v80; // al
  __int64 LocalAddress; // rax
  int v82; // eax
  int v83; // ebx
  int ExternalScopeId; // eax
  __int64 v85; // rbx
  unsigned __int8 v86; // r8
  char *v87; // rax
  char *v88; // rax
  char *v89; // rax
  size_t v90; // r12
  size_t Size; // [rsp+28h] [rbp-E0h]
  int v92; // [rsp+30h] [rbp-D8h]
  unsigned int v93; // [rsp+78h] [rbp-90h]
  unsigned int v94; // [rsp+78h] [rbp-90h]
  __int64 v95; // [rsp+80h] [rbp-88h]
  const void *v96; // [rsp+80h] [rbp-88h]
  unsigned int Signature; // [rsp+88h] [rbp-80h]
  int Signature_4; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v99; // [rsp+90h] [rbp-78h]
  __int64 updated; // [rsp+98h] [rbp-70h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A0h] [rbp-68h] BYREF
  TABLE_SEARCH_RESULT v102; // [rsp+A4h] [rbp-64h] BYREF
  TABLE_SEARCH_RESULT v103; // [rsp+A8h] [rbp-60h] BYREF
  TABLE_SEARCH_RESULT v104; // [rsp+ACh] [rbp-5Ch] BYREF
  TABLE_SEARCH_RESULT v105; // [rsp+B0h] [rbp-58h] BYREF
  TABLE_SEARCH_RESULT v106; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v107; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  PVOID NodeOrParent; // [rsp+F0h] [rbp-18h] BYREF
  PVOID v111; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v112; // [rsp+100h] [rbp-8h] BYREF
  PVOID v113; // [rsp+108h] [rbp+0h] BYREF
  PVOID v114; // [rsp+110h] [rbp+8h] BYREF
  PVOID v115; // [rsp+118h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+120h] [rbp+18h]
  KSPIN_LOCK v117; // [rsp+128h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+148h] [rbp+40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+160h] [rbp+58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v121; // [rsp+178h] [rbp+70h] BYREF
  __int64 v123; // [rsp+1E0h] [rbp+D8h]

  v123 = (__int64)a2;
  v4 = *(KSPIN_LOCK **)(a1 + 8);
  updated = 0LL;
  v6 = a3;
  v7 = a2;
  v8 = *(_QWORD *)(*v4 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v108, 0, sizeof(v108));
  v9 = *(__int64 (__fastcall **)(IN6_ADDR *))(v8 + 160);
  v99 = v8;
  v93 = v9(a3);
  if ( v93 > 1 )
    return 0LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    v10 = IN6_IS_ADDR_LOOPBACK(v6);
  }
  else
  {
    if ( v6->u.Byte[0] == 127 )
      return 0LL;
    v10 = 0;
  }
  if ( v10 )
    return 0LL;
  KeAcquireInStackQueuedSpinLock(v4 + 48, &LockHandle);
  while ( *((_DWORD *)v4 + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*v4 + 40) + 160LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v4, a4);
    v95 = MulticastAddressOnInterfaceUnderLock;
  }
  else
  {
    v13 = (char *)(v4 + 75);
    v14 = (char *)v4[75];
    if ( v4[76] )
    {
      if ( v14 == v13 )
      {
LABEL_14:
        v14 = 0LL;
        v16 = TableInsertAsLeft;
      }
      else
      {
        v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
        while ( memcmp(v14 + 136, a4, v15) )
        {
          v14 = *(char **)v14;
          if ( v14 == v13 )
            goto LABEL_14;
        }
        v16 = TableFoundNode;
        v13 = v14;
      }
      NodeOrParent = v13;
      SearchResult = v16;
    }
    else
    {
      v74 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[75], a4 - 26, &NodeOrParent, &SearchResult);
      if ( v74 )
        v14 = v74 - 32;
      else
        v14 = 0LL;
    }
    if ( v14 )
    {
      MulticastAddressOnInterfaceUnderLock = (__int64)(v14 - 72);
      v95 = MulticastAddressOnInterfaceUnderLock;
      v11 = *(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v11
                                        + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
    }
    else
    {
      v17 = (char *)(v4 + 81);
      v18 = (char *)v4[81];
      if ( v4[82] )
      {
        if ( v18 == v17 )
        {
LABEL_22:
          v18 = 0LL;
          v20 = TableInsertAsLeft;
        }
        else
        {
          v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v18 + 32, a4, v19) )
          {
            v18 = *(char **)v18;
            if ( v18 == v17 )
              goto LABEL_22;
          }
          v20 = TableFoundNode;
          v17 = v18;
        }
        v111 = v17;
        v102 = v20;
      }
      else
      {
        v75 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[81], a4, &v111, &v102);
        if ( v75 )
          v18 = v75 - 32;
        else
          v18 = 0LL;
      }
      if ( v18 )
        goto LABEL_165;
      v21 = (char *)(v4 + 78);
      v18 = (char *)v4[78];
      if ( v4[79] )
      {
        if ( v18 == v21 )
        {
LABEL_27:
          v18 = 0LL;
          v22 = TableInsertAsLeft;
        }
        else
        {
          v78 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v18 + 32, a4, v78) )
          {
            v18 = *(char **)v18;
            if ( v18 == v21 )
              goto LABEL_27;
          }
          v22 = TableFoundNode;
          v21 = v18;
        }
        v112 = v21;
        v103 = v22;
      }
      else
      {
        v77 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[78], a4, &v112, &v103);
        v18 = v77 ? v77 - 32 : 0LL;
      }
      if ( v18 )
      {
LABEL_165:
        v76 = *((_QWORD *)v18 - 5);
        MulticastAddressOnInterfaceUnderLock = (__int64)(v18 - 72);
        v95 = MulticastAddressOnInterfaceUnderLock;
        CarAcquireCacheAwareReference(v76, 1LL, v11, v12);
      }
      else
      {
        MulticastAddressOnInterfaceUnderLock = 0LL;
        v95 = 0LL;
      }
    }
  }
  if ( !MulticastAddressOnInterfaceUnderLock )
  {
    v24 = v4[72];
    v25 = *(_QWORD *)(*v4 + 40);
    v26 = *(_WORD *)(*(_QWORD *)(v25 + 16) + 6LL);
    v27 = (unsigned __int8)(8 * v26);
    while ( (KSPIN_LOCK *)v24 != v4 + 72 )
    {
      if ( (unsigned __int8)HasPrefix(a4, v24 + 24, *(unsigned __int8 *)(v24 + 16)) )
        goto LABEL_35;
      v24 = *v28;
    }
    v28 = 0LL;
LABEL_35:
    if ( v28 )
    {
      v79 = *(_DWORD *)(v25 + 24);
      if ( v79
        || (v80 = *((_BYTE *)v28 + 16), v80 == (_BYTE)v27)
        || (LOBYTE(v12) = *((_BYTE *)v4 + 401),
            Signature_4 = 0,
            LOBYTE(v12) = (unsigned __int8)v12 >> 7,
            v96 = v28 + 3,
            CreateBroadcastAddress((_DWORD)v28 + 24, v80, v26, v12, (__int64)&Signature_4),
            memcmp(a4, &Signature_4, v26))
        && memcmp(a4, v96, v26) )
      {
        LocalAddress = IppCreateLocalAddress(
                         v25,
                         (_DWORD)a4,
                         (unsigned int)(v79 != 0) + 1,
                         (_DWORD)v4,
                         17,
                         -1,
                         -1,
                         (unsigned __int8)v27,
                         0LL,
                         0,
                         0);
        v95 = LocalAddress;
        MulticastAddressOnInterfaceUnderLock = LocalAddress;
        if ( LocalAddress )
        {
          if ( !*(_DWORD *)(v25 + 24) )
            *(_DWORD *)(LocalAddress + 104) = 4;
          v7 = (const void *)v123;
          goto LABEL_65;
        }
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v108);
    while ( *((_DWORD *)v4 + 74) )
      ;
    v29 = *v4;
    v30 = v4[42];
    v31 = 0LL;
    Context.Signature = 0LL;
    LOWORD(Signature) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6LL);
    v32 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, (unsigned __int16)Signature);
    v33 = RtlCompute37Hash(v32, v4 + 1, 4LL) | 0x80000000;
    memset(&v118, 0, sizeof(v118));
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v118);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30 + 16), v33, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == v4
          && p_Blink[2] == (_LIST_ENTRY *)a1
          && !memcmp(p_Blink + 17, a4, (unsigned __int16)Signature)
          && (!v31 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v31 + 16)) )
        {
          v31 = p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v30 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a3;
      if ( v31 )
      {
        if ( *((_DWORD *)v31 + 1) == 1 )
        {
          v69 = *((_BYTE *)v31 + 69);
          if ( (v69 & 1) == 0 && (v69 & 8) != 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)v4 + 77, 0xFFFFFFFF);
            _InterlockedAdd((volatile signed __int32 *)(v4[42] + 56), 0xFFFFFFFF);
            if ( *((int *)v4 + 77) < 0 )
              *((_DWORD *)v4 + 77) = 0;
            v70 = v4[42];
            if ( *(int *)(v70 + 56) < 0 )
              *(_DWORD *)(v70 + 56) = 0;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v31 + 1, 1u);
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 0xFFFFFFFF);
    if ( v31 )
    {
      if ( v93 )
      {
        v35 = v99;
        if ( (char *)v99 == &Ipv4Global
          && v6
          && a4
          && !memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v99 + 16) + 6LL)) )
        {
          LOBYTE(v38) = 1;
          LOBYTE(Size) = 0;
          updated = IppUpdateNeighbor(v31, v123, 0LL, v38, Size);
        }
      }
      else
      {
        LOBYTE(Size) = 1;
        v71 = IppUpdateNeighbor(v31, 0LL, 0LL, 0LL, Size);
        v35 = v99;
        updated = v71;
      }
      v39 = *((_DWORD *)v31 + 1);
      if ( v39 == 2 )
      {
        v39 = 2;
        if ( (*((_BYTE *)v31 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v31[1][19].Flink + 1, 1u);
          _InterlockedAdd((volatile signed __int32 *)&v31[1][21].Flink[3].Blink, 1u);
          v39 = *((_DWORD *)v31 + 1);
        }
      }
      if ( v39 <= 0 )
        goto LABEL_232;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 1, 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v31);
    }
    else
    {
      v35 = v99;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
      IppFragmentPackets(v35);
    return 0LL;
  }
LABEL_65:
  v40 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v40 - 1) > 1 || v7 && !memcmp(v7, (const void *)(v4[5] + 324), *(unsigned __int8 *)(v4[5] + 10)) )
    goto LABEL_233;
  v41 = v99;
  if ( (char *)v99 == &Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    v6 = (IN6_ADDR *)&in4addr_any;
    v123 = 0LL;
    v93 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v99 + 160))(&in4addr_any);
  }
  if ( (byte_1C020ACB5 & 2) != 0 )
    IppTraceNeighborDiscovery(v4, v6, a4, 12LL);
  v42 = v93;
  if ( v40 == 1 )
  {
    if ( !v93 )
    {
      v82 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
      if ( v82 == 1 || v82 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
      {
        if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
        {
          v85 = v123;
        }
        else
        {
          v83 = *(unsigned __int8 *)(v4[5] + 10);
          ExternalScopeId = IppGetExternalScopeId(v4, v6, v11, 0LL);
          LODWORD(Size) = v83;
          v85 = v123;
          IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL), ExternalScopeId, v123, Size);
        }
        if ( (byte_1C020ACB4 & 1) != 0 )
        {
          v86 = 0;
          if ( v85 )
            v86 = *(_BYTE *)(v4[5] + 10);
          if ( (char *)v41 == &Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v4 + 404) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v41 + 8),
                v92,
                v86,
                v85,
                0,
                *(_DWORD *)v6->u.Byte,
                0LL,
                4,
                *(_DWORD *)*v4);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*((_BYTE *)v4 + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v41 + 8),
              v92,
              v86,
              v85,
              *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL),
              0,
              (__int64)v6,
              6,
              *(_DWORD *)*v4);
          }
        }
        IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
      }
    }
    if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
LABEL_233:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      return 0LL;
    }
  }
  if ( !v93 || !v123 )
    goto LABEL_128;
  v43 = *(_QWORD *)(*v4 + 40);
  if ( (char *)v43 == &Ipv4Global && v93 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v43 + 160))(v6) == 3 )
    {
      v55 = IppFindMulticastAddressOnInterfaceUnderLock(v4, v6);
    }
    else
    {
      v46 = (char *)(v4 + 75);
      v47 = (char *)v4[75];
      if ( v4[76] )
      {
        if ( v47 == v46 )
        {
LABEL_86:
          v47 = 0LL;
          v49 = TableInsertAsLeft;
        }
        else
        {
          v48 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v47 + 136, v6, v48) )
          {
            v47 = *(char **)v47;
            if ( v47 == v46 )
              goto LABEL_86;
          }
          v49 = TableFoundNode;
          v46 = v47;
        }
        v113 = v46;
        v104 = v49;
      }
      else
      {
        v87 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[75], &v6[-7].u.Word[4], &v113, &v104);
        if ( v87 )
          v47 = v87 - 32;
        else
          v47 = 0LL;
      }
      if ( v47 )
        goto LABEL_212;
      v50 = (char *)(v4 + 81);
      v47 = (char *)v4[81];
      if ( v4[82] )
      {
        if ( v47 == v50 )
        {
LABEL_94:
          v47 = 0LL;
          v52 = TableInsertAsLeft;
        }
        else
        {
          v51 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v47 + 32, v6, v51) )
          {
            v47 = *(char **)v47;
            if ( v47 == v50 )
              goto LABEL_94;
          }
          v52 = TableFoundNode;
          v50 = v47;
        }
        v114 = v50;
        v105 = v52;
      }
      else
      {
        v88 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[81], v6, &v114, &v105);
        v47 = v88 ? v88 - 32 : 0LL;
      }
      if ( v47 )
        goto LABEL_212;
      v53 = (char *)(v4 + 78);
      v47 = (char *)v4[78];
      if ( v4[79] )
      {
        if ( v47 == v53 )
        {
LABEL_99:
          v47 = 0LL;
          v54 = TableInsertAsLeft;
        }
        else
        {
          v90 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v47 + 32, v6, v90) )
          {
            v47 = *(char **)v47;
            if ( v47 == v53 )
              goto LABEL_99;
          }
          v54 = TableFoundNode;
          v53 = v47;
        }
        v115 = v53;
        v106 = v54;
      }
      else
      {
        v89 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[78], v6, &v115, &v106);
        v47 = v89 ? v89 - 32 : 0LL;
      }
      if ( v47 )
      {
LABEL_212:
        CarAcquireCacheAwareReference(*((_QWORD *)v47 - 5), 1LL, v44, v45);
        v42 = v93;
LABEL_104:
        if ( v55 )
        {
          if ( *(_DWORD *)(v55 + 24) == v56 && *(int *)(v55 + 104) < 3 )
          {
            IppDereferenceLocalAddress(v55);
            v55 = 0LL;
          }
          if ( v55 )
          {
            v42 = *(_DWORD *)(v55 + 24);
            IppDereferenceLocalAddress(v55);
          }
        }
        goto LABEL_105;
      }
      v42 = v93;
      v55 = 0LL;
    }
    v56 = 1;
    goto LABEL_104;
  }
LABEL_105:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v108);
  while ( *((_DWORD *)v4 + 74) )
    ;
  v57 = v4[42];
  v58 = *v4;
  v117 = v57;
  if ( v42 == 2 )
    v42 = 1;
  v121.Signature = 0LL;
  v59 = 0LL;
  v60 = *(_QWORD *)(v58 + 40);
  v94 = v42;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v57 + 16);
  v107 = *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL);
  v61 = RtlCompute37Hash((unsigned int)g_37HashSeed, v6, v107);
  Signature = RtlCompute37Hash(v61, v4 + 1, 4LL) | 0x80000000;
  memset(&v119, 0, sizeof(v119));
  *(_OWORD *)&v121.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v57 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v57) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v57 + 8), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v119);
    _InterlockedAdd((volatile signed __int32 *)(v57 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
  }
  v62 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v57 + 16), Signature, &v121);
  if ( v62 )
  {
    v64 = HashTable;
    v65 = v107;
    do
    {
      v66 = &v62[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)v62[-2].Signature == v4
        && v66[2] == (_LIST_ENTRY *)a1
        && !memcmp(v66 + 17, v6, v65)
        && (!v59 || *((_DWORD *)v66 + 16) > *(_DWORD *)(v59 + 64)) )
      {
        v59 = (__int64)v66;
      }
      v62 = RtlGetNextEntryHashTable(v64, &v121);
    }
    while ( v62 );
    MulticastAddressOnInterfaceUnderLock = v95;
    v57 = v117;
    if ( v59 )
    {
      if ( *(_DWORD *)(v59 + 4) == 1 )
      {
        v72 = *(_BYTE *)(v59 + 69);
        if ( (v72 & 1) == 0 && (v72 & 8) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)v4 + 77, 0xFFFFFFFF);
          _InterlockedAdd((volatile signed __int32 *)(v4[42] + 56), 0xFFFFFFFF);
          if ( *((int *)v4 + 77) < 0 )
            *((_DWORD *)v4 + 77) = 0;
          v73 = v4[42];
          if ( *(int *)(v73 + 56) < 0 )
            *(_DWORD *)(v73 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v59 + 4), 1u);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v57 + 8), 0xFFFFFFFF);
  if ( !v59 )
  {
    v59 = IppCreateAndInitializeNeighbor(v4, a1, v6, v94);
    if ( !v59 )
      goto LABEL_127;
  }
  LOBYTE(v63) = 1;
  LOBYTE(Size) = 0;
  v67 = IppUpdateNeighbor(v59, v123, 0LL, v63, Size);
  v68 = *(_DWORD *)(v59 + 4);
  updated = v67;
  if ( v68 == 2 )
  {
    v68 = 2;
    if ( (*(_BYTE *)(v59 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v59 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 336LL) + 56LL), 1u);
      v68 = *(_DWORD *)(v59 + 4);
    }
  }
  if ( v68 <= 0 )
LABEL_232:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v59);
LABEL_127:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  LODWORD(v41) = v99;
LABEL_128:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v41);
  if ( (byte_1C020ACB5 & 2) != 0 )
    IppTraceNeighborDiscovery(
      v4,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
