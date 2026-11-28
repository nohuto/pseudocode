/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C000E6B8
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C000E5C0 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C0041350 (HasPrefix.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C00B8578 (CreateBroadcastAddress.c)
 *     IppGetExternalScopeId @ 0x1C00BCCBC (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C01874B0 (IppNotifyDad.c)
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
  int v12; // r9d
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
  char *v44; // r14
  char *v45; // rbx
  size_t v46; // r12
  TABLE_SEARCH_RESULT v47; // eax
  char *v48; // r14
  size_t v49; // r12
  TABLE_SEARCH_RESULT v50; // eax
  char *v51; // r14
  TABLE_SEARCH_RESULT v52; // eax
  __int64 v53; // r10
  int v54; // r11d
  KSPIN_LOCK v55; // r13
  KSPIN_LOCK v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rcx
  unsigned int v59; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v60; // rax
  __int64 v61; // r9
  _RTL_DYNAMIC_HASH_TABLE *v62; // r13
  unsigned __int16 v63; // r12
  _LIST_ENTRY **v64; // r14
  __int64 v65; // rax
  int v66; // ecx
  char v67; // al
  KSPIN_LOCK v68; // rax
  __int64 v69; // rax
  char v70; // al
  KSPIN_LOCK v71; // rax
  char *v72; // rax
  char *v73; // rax
  __int64 v74; // rcx
  char *v75; // rax
  size_t v76; // r12
  int v77; // r12d
  unsigned __int8 v78; // al
  __int64 LocalAddress; // rax
  int v80; // eax
  int v81; // ebx
  int ExternalScopeId; // eax
  __int64 v83; // rbx
  unsigned __int8 v84; // r8
  char *v85; // rax
  char *v86; // rax
  char *v87; // rax
  size_t v88; // r12
  size_t Size; // [rsp+28h] [rbp-E0h]
  int v90; // [rsp+30h] [rbp-D8h]
  unsigned int v91; // [rsp+78h] [rbp-90h]
  unsigned int v92; // [rsp+78h] [rbp-90h]
  __int64 v93; // [rsp+80h] [rbp-88h]
  const void *v94; // [rsp+80h] [rbp-88h]
  unsigned int Signature; // [rsp+88h] [rbp-80h]
  int Signature_4; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v97; // [rsp+90h] [rbp-78h]
  __int64 updated; // [rsp+98h] [rbp-70h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A0h] [rbp-68h] BYREF
  TABLE_SEARCH_RESULT v100; // [rsp+A4h] [rbp-64h] BYREF
  TABLE_SEARCH_RESULT v101; // [rsp+A8h] [rbp-60h] BYREF
  TABLE_SEARCH_RESULT v102; // [rsp+ACh] [rbp-5Ch] BYREF
  TABLE_SEARCH_RESULT v103; // [rsp+B0h] [rbp-58h] BYREF
  TABLE_SEARCH_RESULT v104; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v105; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-30h] BYREF
  PVOID NodeOrParent; // [rsp+F0h] [rbp-18h] BYREF
  PVOID v109; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v110; // [rsp+100h] [rbp-8h] BYREF
  PVOID v111; // [rsp+108h] [rbp+0h] BYREF
  PVOID v112; // [rsp+110h] [rbp+8h] BYREF
  PVOID v113; // [rsp+118h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+120h] [rbp+18h]
  KSPIN_LOCK v115; // [rsp+128h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+148h] [rbp+40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+160h] [rbp+58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v119; // [rsp+178h] [rbp+70h] BYREF
  __int64 v121; // [rsp+1E0h] [rbp+D8h]

  v121 = (__int64)a2;
  v4 = *(KSPIN_LOCK **)(a1 + 8);
  updated = 0LL;
  v6 = a3;
  v7 = a2;
  v8 = *(_QWORD *)(*v4 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v106, 0, sizeof(v106));
  v9 = *(__int64 (__fastcall **)(IN6_ADDR *))(v8 + 160);
  v97 = v8;
  v91 = v9(a3);
  if ( v91 > 1 )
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
    v93 = MulticastAddressOnInterfaceUnderLock;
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
      v72 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[75], a4 - 26, &NodeOrParent, &SearchResult);
      if ( v72 )
        v14 = v72 - 32;
      else
        v14 = 0LL;
    }
    if ( v14 )
    {
      MulticastAddressOnInterfaceUnderLock = (__int64)(v14 - 72);
      v93 = MulticastAddressOnInterfaceUnderLock;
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
        v109 = v17;
        v100 = v20;
      }
      else
      {
        v73 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[81], a4, &v109, &v100);
        if ( v73 )
          v18 = v73 - 32;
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
          v76 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v18 + 32, a4, v76) )
          {
            v18 = *(char **)v18;
            if ( v18 == v21 )
              goto LABEL_27;
          }
          v22 = TableFoundNode;
          v21 = v18;
        }
        v110 = v21;
        v101 = v22;
      }
      else
      {
        v75 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[78], a4, &v110, &v101);
        v18 = v75 ? v75 - 32 : 0LL;
      }
      if ( v18 )
      {
LABEL_165:
        v74 = *((_QWORD *)v18 - 5);
        MulticastAddressOnInterfaceUnderLock = (__int64)(v18 - 72);
        v93 = MulticastAddressOnInterfaceUnderLock;
        CarAcquireCacheAwareReference(v74, 1LL);
      }
      else
      {
        MulticastAddressOnInterfaceUnderLock = 0LL;
        v93 = 0LL;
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
      v77 = *(_DWORD *)(v25 + 24);
      if ( v77
        || (v78 = *((_BYTE *)v28 + 16), v78 == (_BYTE)v27)
        || (LOBYTE(v12) = *((_BYTE *)v4 + 401),
            Signature_4 = 0,
            LOBYTE(v12) = (unsigned __int8)v12 >> 7,
            v94 = v28 + 3,
            CreateBroadcastAddress((_DWORD)v28 + 24, v78, v26, v12, (__int64)&Signature_4),
            memcmp(a4, &Signature_4, v26))
        && memcmp(a4, v94, v26) )
      {
        LocalAddress = IppCreateLocalAddress(
                         v25,
                         (_DWORD)a4,
                         (unsigned int)(v77 != 0) + 1,
                         (_DWORD)v4,
                         17,
                         -1,
                         -1,
                         (unsigned __int8)v27,
                         0LL,
                         0,
                         0);
        v93 = LocalAddress;
        MulticastAddressOnInterfaceUnderLock = LocalAddress;
        if ( LocalAddress )
        {
          if ( !*(_DWORD *)(v25 + 24) )
            *(_DWORD *)(LocalAddress + 104) = 4;
          v7 = (const void *)v121;
          goto LABEL_65;
        }
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v106);
    while ( *((_DWORD *)v4 + 74) )
      ;
    v29 = *v4;
    v30 = v4[42];
    v31 = 0LL;
    Context.Signature = 0LL;
    LOWORD(Signature) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6LL);
    v32 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, (unsigned __int16)Signature);
    v33 = RtlCompute37Hash(v32, v4 + 1, 4LL) | 0x80000000;
    memset(&v116, 0, sizeof(v116));
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v116);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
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
          v67 = *((_BYTE *)v31 + 69);
          if ( (v67 & 1) == 0 && (v67 & 8) != 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)v4 + 77, 0xFFFFFFFF);
            _InterlockedAdd((volatile signed __int32 *)(v4[42] + 56), 0xFFFFFFFF);
            if ( *((int *)v4 + 77) < 0 )
              *((_DWORD *)v4 + 77) = 0;
            v68 = v4[42];
            if ( *(int *)(v68 + 56) < 0 )
              *(_DWORD *)(v68 + 56) = 0;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v31 + 1, 1u);
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 0xFFFFFFFF);
    if ( v31 )
    {
      if ( v91 )
      {
        v35 = v97;
        if ( (char *)v97 == &Ipv4Global
          && v6
          && a4
          && !memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v97 + 16) + 6LL)) )
        {
          LOBYTE(v38) = 1;
          LOBYTE(Size) = 0;
          updated = IppUpdateNeighbor(v31, v121, 0LL, v38, Size);
        }
      }
      else
      {
        LOBYTE(Size) = 1;
        v69 = IppUpdateNeighbor(v31, 0LL, 0LL, 0LL, Size);
        v35 = v97;
        updated = v69;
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
      v35 = v97;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
      IppFragmentPackets(v35);
    return 0LL;
  }
LABEL_65:
  v40 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v40 - 1) > 1 || v7 && !memcmp(v7, (const void *)(v4[5] + 324), *(unsigned __int8 *)(v4[5] + 10)) )
    goto LABEL_233;
  v41 = v97;
  if ( (char *)v97 == &Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    v6 = (IN6_ADDR *)&in4addr_any;
    v121 = 0LL;
    v91 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v97 + 160))(&in4addr_any);
  }
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceNeighborDiscovery(v4, v6, a4, 12LL);
  v42 = v91;
  if ( v40 == 1 )
  {
    if ( !v91 )
    {
      v80 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
      if ( v80 == 1 || v80 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
      {
        if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
        {
          v83 = v121;
        }
        else
        {
          v81 = *(unsigned __int8 *)(v4[5] + 10);
          ExternalScopeId = IppGetExternalScopeId(v4, v6, v11, 0LL);
          LODWORD(Size) = v81;
          v83 = v121;
          IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL), ExternalScopeId, v121, Size);
        }
        if ( (byte_1C020AC94 & 1) != 0 )
        {
          v84 = 0;
          if ( v83 )
            v84 = *(_BYTE *)(v4[5] + 10);
          if ( (char *)v41 == &Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v4 + 404) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v41 + 8),
                v90,
                v84,
                v83,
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
              v90,
              v84,
              v83,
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
  if ( !v91 || !v121 )
    goto LABEL_128;
  v43 = *(_QWORD *)(*v4 + 40);
  if ( (char *)v43 == &Ipv4Global && v91 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v43 + 160))(v6) == 3 )
    {
      v53 = IppFindMulticastAddressOnInterfaceUnderLock(v4, v6);
    }
    else
    {
      v44 = (char *)(v4 + 75);
      v45 = (char *)v4[75];
      if ( v4[76] )
      {
        if ( v45 == v44 )
        {
LABEL_86:
          v45 = 0LL;
          v47 = TableInsertAsLeft;
        }
        else
        {
          v46 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v45 + 136, v6, v46) )
          {
            v45 = *(char **)v45;
            if ( v45 == v44 )
              goto LABEL_86;
          }
          v47 = TableFoundNode;
          v44 = v45;
        }
        v111 = v44;
        v102 = v47;
      }
      else
      {
        v85 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[75], &v6[-7].u.Word[4], &v111, &v102);
        if ( v85 )
          v45 = v85 - 32;
        else
          v45 = 0LL;
      }
      if ( v45 )
        goto LABEL_212;
      v48 = (char *)(v4 + 81);
      v45 = (char *)v4[81];
      if ( v4[82] )
      {
        if ( v45 == v48 )
        {
LABEL_94:
          v45 = 0LL;
          v50 = TableInsertAsLeft;
        }
        else
        {
          v49 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v45 + 32, v6, v49) )
          {
            v45 = *(char **)v45;
            if ( v45 == v48 )
              goto LABEL_94;
          }
          v50 = TableFoundNode;
          v48 = v45;
        }
        v112 = v48;
        v103 = v50;
      }
      else
      {
        v86 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[81], v6, &v112, &v103);
        v45 = v86 ? v86 - 32 : 0LL;
      }
      if ( v45 )
        goto LABEL_212;
      v51 = (char *)(v4 + 78);
      v45 = (char *)v4[78];
      if ( v4[79] )
      {
        if ( v45 == v51 )
        {
LABEL_99:
          v45 = 0LL;
          v52 = TableInsertAsLeft;
        }
        else
        {
          v88 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40) + 16LL) + 6LL);
          while ( memcmp(v45 + 32, v6, v88) )
          {
            v45 = *(char **)v45;
            if ( v45 == v51 )
              goto LABEL_99;
          }
          v52 = TableFoundNode;
          v51 = v45;
        }
        v113 = v51;
        v104 = v52;
      }
      else
      {
        v87 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)v4[78], v6, &v113, &v104);
        v45 = v87 ? v87 - 32 : 0LL;
      }
      if ( v45 )
      {
LABEL_212:
        CarAcquireCacheAwareReference(*((_QWORD *)v45 - 5), 1LL);
        v42 = v91;
LABEL_104:
        if ( v53 )
        {
          if ( *(_DWORD *)(v53 + 24) == v54 && *(int *)(v53 + 104) < 3 )
          {
            IppDereferenceLocalAddress(v53);
            v53 = 0LL;
          }
          if ( v53 )
          {
            v42 = *(_DWORD *)(v53 + 24);
            IppDereferenceLocalAddress(v53);
          }
        }
        goto LABEL_105;
      }
      v42 = v91;
      v53 = 0LL;
    }
    v54 = 1;
    goto LABEL_104;
  }
LABEL_105:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v106);
  while ( *((_DWORD *)v4 + 74) )
    ;
  v55 = v4[42];
  v56 = *v4;
  v115 = v55;
  if ( v42 == 2 )
    v42 = 1;
  v119.Signature = 0LL;
  v57 = 0LL;
  v58 = *(_QWORD *)(v56 + 40);
  v92 = v42;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v55 + 16);
  v105 = *(unsigned __int16 *)(*(_QWORD *)(v58 + 16) + 6LL);
  v59 = RtlCompute37Hash((unsigned int)g_37HashSeed, v6, v105);
  Signature = RtlCompute37Hash(v59, v4 + 1, 4LL) | 0x80000000;
  memset(&v117, 0, sizeof(v117));
  *(_OWORD *)&v119.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v55 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v55) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v55 + 8), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v55, &v117);
    _InterlockedAdd((volatile signed __int32 *)(v55 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
  }
  v60 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v55 + 16), Signature, &v119);
  if ( v60 )
  {
    v62 = HashTable;
    v63 = v105;
    do
    {
      v64 = &v60[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)v60[-2].Signature == v4
        && v64[2] == (_LIST_ENTRY *)a1
        && !memcmp(v64 + 17, v6, v63)
        && (!v57 || *((_DWORD *)v64 + 16) > *(_DWORD *)(v57 + 64)) )
      {
        v57 = (__int64)v64;
      }
      v60 = RtlGetNextEntryHashTable(v62, &v119);
    }
    while ( v60 );
    MulticastAddressOnInterfaceUnderLock = v93;
    v55 = v115;
    if ( v57 )
    {
      if ( *(_DWORD *)(v57 + 4) == 1 )
      {
        v70 = *(_BYTE *)(v57 + 69);
        if ( (v70 & 1) == 0 && (v70 & 8) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)v4 + 77, 0xFFFFFFFF);
          _InterlockedAdd((volatile signed __int32 *)(v4[42] + 56), 0xFFFFFFFF);
          if ( *((int *)v4 + 77) < 0 )
            *((_DWORD *)v4 + 77) = 0;
          v71 = v4[42];
          if ( *(int *)(v71 + 56) < 0 )
            *(_DWORD *)(v71 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v57 + 4), 1u);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v55 + 8), 0xFFFFFFFF);
  if ( !v57 )
  {
    v57 = IppCreateAndInitializeNeighbor(v4, a1, v6, v92);
    if ( !v57 )
      goto LABEL_127;
  }
  LOBYTE(v61) = 1;
  LOBYTE(Size) = 0;
  v65 = IppUpdateNeighbor(v57, v121, 0LL, v61, Size);
  v66 = *(_DWORD *)(v57 + 4);
  updated = v65;
  if ( v66 == 2 )
  {
    v66 = 2;
    if ( (*(_BYTE *)(v57 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v57 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 336LL) + 56LL), 1u);
      v66 = *(_DWORD *)(v57 + 4);
    }
  }
  if ( v66 <= 0 )
LABEL_232:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v57);
LABEL_127:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
  LODWORD(v41) = v97;
LABEL_128:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v41);
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceNeighborDiscovery(
      v4,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
