/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0069290
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0069190 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetExternalScopeId @ 0x1C00690F8 (IppGetExternalScopeId.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C00A3B98 (IppInterfaceDadEnabled.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     CreateBroadcastAddress @ 0x1C00B2D1C (CreateBroadcastAddress.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0185878 (IppNotifyDad.c)
 *     HasPrefix @ 0x1C0186958 (HasPrefix.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(__int64 a1, const void *a2, IN_ADDR *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  IN_ADDR *v6; // r15
  __int64 updated; // r12
  __int64 v8; // rbx
  __int64 MulticastAddressOnInterfaceUnderLock; // r13
  char *v10; // rsi
  char *v11; // rbx
  char *v12; // rax
  size_t v13; // r13
  TABLE_SEARCH_RESULT v14; // eax
  __int64 v15; // r8
  char *v16; // rsi
  char *v17; // rbx
  char *v18; // rax
  size_t v19; // r13
  TABLE_SEARCH_RESULT v20; // eax
  char *v21; // rsi
  char *v22; // rax
  size_t v23; // r13
  TABLE_SEARCH_RESULT v24; // eax
  __int64 v25; // r11
  __int64 v26; // r13
  int v27; // ebx
  __int64 *v28; // r11
  __int64 v29; // r13
  _LIST_ENTRY **v30; // rbx
  unsigned int v31; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // r9
  const void *v37; // rdx
  int v38; // ebx
  int v39; // eax
  int v40; // ebx
  int ExternalScopeId; // eax
  __int64 v42; // r14
  __int64 v43; // rbx
  unsigned __int8 v44; // r8
  int v45; // r14d
  __int64 v46; // rax
  __int64 v47; // rbx
  char *v48; // rsi
  char *v49; // rbx
  char *v50; // rax
  size_t v51; // r14
  TABLE_SEARCH_RESULT v52; // eax
  char *v53; // rsi
  char *v54; // rax
  size_t v55; // r14
  TABLE_SEARCH_RESULT v56; // eax
  char *v57; // rsi
  char *v58; // rax
  size_t v59; // r14
  TABLE_SEARCH_RESULT v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // r14
  unsigned int v64; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v65; // rax
  __int64 v66; // r9
  _LIST_ENTRY **v67; // rsi
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // ecx
  char v72; // al
  int v74; // eax
  char v75; // cl
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v78; // [rsp+70h] [rbp-90h]
  unsigned int v79; // [rsp+74h] [rbp-8Ch]
  unsigned int v80; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v81; // [rsp+78h] [rbp-88h]
  unsigned __int16 v82; // [rsp+78h] [rbp-88h]
  unsigned __int16 v83; // [rsp+78h] [rbp-88h]
  unsigned int Signature; // [rsp+7Ch] [rbp-84h]
  int Signaturea; // [rsp+7Ch] [rbp-84h]
  unsigned int Signatureb; // [rsp+7Ch] [rbp-84h]
  ULONG_PTR Signature_4; // [rsp+80h] [rbp-80h]
  const void *Signature_4a; // [rsp+80h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp-70h] BYREF
  TABLE_SEARCH_RESULT v91; // [rsp+94h] [rbp-6Ch] BYREF
  TABLE_SEARCH_RESULT v92; // [rsp+98h] [rbp-68h] BYREF
  _BYTE Buf2[4]; // [rsp+9Ch] [rbp-64h] BYREF
  TABLE_SEARCH_RESULT v94; // [rsp+A0h] [rbp-60h] BYREF
  TABLE_SEARCH_RESULT v95; // [rsp+A4h] [rbp-5Ch] BYREF
  TABLE_SEARCH_RESULT v96; // [rsp+A8h] [rbp-58h] BYREF
  PVOID NodeOrParent; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v98; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v99; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v100; // [rsp+C8h] [rbp-38h]
  PVOID v101; // [rsp+D0h] [rbp-30h] BYREF
  PVOID v102; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v103; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v106; // [rsp+118h] [rbp+18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+160h] [rbp+60h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = a3;
  updated = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v89 = v8;
  v79 = (*(__int64 (__fastcall **)(IN_ADDR *))(v8 + 168))(a3);
  if ( v79 > 1 )
    return 0LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6) )
      goto LABEL_6;
    return 0LL;
  }
  if ( v6->S_un.S_un_b.s_b1 == 127 )
    return 0LL;
LABEL_6:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
  while ( *(_DWORD *)(v4 + 392) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 168LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v4, a4);
    Signature_4 = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_45;
  }
  v10 = (char *)(v4 + 600);
  v11 = *(char **)(v4 + 600);
  if ( *(_QWORD *)(v4 + 608) )
  {
    if ( v11 == v10 )
    {
LABEL_17:
      v11 = 0LL;
      v14 = TableInsertAsLeft;
    }
    else
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
      while ( memcmp(v11 + 144, a4, v13) )
      {
        v11 = *(char **)v11;
        if ( v11 == v10 )
          goto LABEL_17;
      }
      v14 = TableFoundNode;
      v10 = v11;
    }
    NodeOrParent = v10;
    SearchResult = v14;
  }
  else
  {
    v12 = (char *)RtlLookupElementGenericTableFullAvl(
                    *(PRTL_AVL_TABLE *)(v4 + 600),
                    a4 - 28,
                    &NodeOrParent,
                    &SearchResult);
    if ( !v12 )
      goto LABEL_23;
    v11 = v12 - 32;
  }
  if ( !v11 )
  {
LABEL_23:
    v16 = (char *)(v4 + 648);
    v17 = *(char **)(v4 + 648);
    if ( *(_QWORD *)(v4 + 656) )
    {
      if ( v17 == v16 )
      {
LABEL_30:
        v17 = 0LL;
        v20 = TableInsertAsLeft;
      }
      else
      {
        v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v17 + 32, a4, v19) )
        {
          v17 = *(char **)v17;
          if ( v17 == v16 )
            goto LABEL_30;
        }
        v20 = TableFoundNode;
        v16 = v17;
      }
      v98 = v16;
      v91 = v20;
    }
    else
    {
      v18 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v4 + 648), a4, &v98, &v91);
      if ( !v18 )
        goto LABEL_33;
      v17 = v18 - 32;
    }
    if ( v17 )
    {
LABEL_44:
      MulticastAddressOnInterfaceUnderLock = (__int64)(v17 - 72);
      Signature_4 = (ULONG_PTR)(v17 - 72);
      CarAcquireCacheAwareReference(*((_QWORD *)v17 - 5), 1LL);
      goto LABEL_45;
    }
LABEL_33:
    v21 = (char *)(v4 + 624);
    v17 = *(char **)(v4 + 624);
    if ( *(_QWORD *)(v4 + 632) )
    {
      if ( v17 == v21 )
      {
LABEL_41:
        v17 = 0LL;
        v24 = TableInsertAsLeft;
      }
      else
      {
        v23 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v17 + 32, a4, v23) )
        {
          v17 = *(char **)v17;
          if ( v17 == v21 )
            goto LABEL_41;
        }
        v24 = TableFoundNode;
        v21 = v17;
      }
      v99 = v21;
      v92 = v24;
    }
    else
    {
      v22 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v4 + 624), a4, &v99, &v92);
      if ( !v22 )
        goto LABEL_46;
      v17 = v22 - 32;
    }
    if ( !v17 )
      goto LABEL_46;
    goto LABEL_44;
  }
  MulticastAddressOnInterfaceUnderLock = (__int64)(v11 - 72);
  v15 = *((_QWORD *)v11 - 5);
  Signature_4 = (ULONG_PTR)(v11 - 72);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v15
                                    + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
LABEL_45:
  if ( MulticastAddressOnInterfaceUnderLock )
    goto LABEL_82;
LABEL_46:
  v25 = *(_QWORD *)(v4 + 576);
  v26 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v100 = v26;
  v81 = *(_WORD *)(*(_QWORD *)(v26 + 16) + 6LL);
  if ( v25 == v4 + 576 )
    goto LABEL_49;
  while ( 1 )
  {
    v27 = *(unsigned __int8 *)(v25 + 16);
    if ( (unsigned __int8)HasPrefix(a4, v25 + 24, *(unsigned __int8 *)(v25 + 16)) )
      break;
    v25 = *v28;
    if ( v25 == v4 + 576 )
      goto LABEL_49;
  }
  v78 = 8 * v81;
  Signaturea = *(_DWORD *)(v26 + 24);
  if ( !Signaturea && (_BYTE)v27 != v78 )
  {
    Signature_4a = v28 + 3;
    CreateBroadcastAddress((_DWORD)v28 + 24, v27, v81, *(_BYTE *)(v4 + 401) >> 7, (__int64)Buf2);
    if ( !memcmp(a4, Buf2, v81) || !memcmp(a4, Signature_4a, v81) )
      goto LABEL_49;
  }
  Signature_4 = IppCreateLocalAddress(
                  v26,
                  (_DWORD)a4,
                  (unsigned int)(Signaturea != 0) + 1,
                  v4,
                  17,
                  -1,
                  -1,
                  v78,
                  0LL,
                  0,
                  0);
  MulticastAddressOnInterfaceUnderLock = Signature_4;
  if ( Signature_4 && !*(_DWORD *)(v100 + 24) )
    *(_DWORD *)(Signature_4 + 104) = 4;
  if ( !Signature_4 )
  {
LABEL_49:
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 288), &v105);
    while ( *(_DWORD *)(v4 + 296) )
      ;
    v29 = *(_QWORD *)(v4 + 336);
    v30 = 0LL;
    v82 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
    v31 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v82);
    Signature = RtlCompute37Hash(v31, v4 + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v29) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &v109);
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + 16), Signature, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == v4
          && p_Blink[2] == (_LIST_ENTRY *)a1
          && !memcmp(p_Blink + 17, a4, v82)
          && (!v30 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v30 + 16)) )
        {
          v30 = p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a3;
      updated = 0LL;
      if ( v30 )
      {
        if ( *((_DWORD *)v30 + 1) == 1 )
        {
          v34 = *((_BYTE *)v30 + 69);
          if ( (v34 & 1) == 0 && (v34 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 308));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 336) + 56LL));
            if ( *(int *)(v4 + 308) < 0 )
              *(_DWORD *)(v4 + 308) = 0;
            v35 = *(_QWORD *)(v4 + 336);
            if ( *(int *)(v35 + 56) < 0 )
              *(_DWORD *)(v35 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v30 + 1);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
    if ( !v30 )
    {
LABEL_211:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v105);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( updated )
        IppFragmentPackets(v89, updated);
      return 0LL;
    }
    if ( v79 )
    {
      if ( (char *)v89 != &Ipv4Global
        || !v6
        || !a4
        || memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL)) )
      {
        goto LABEL_204;
      }
      v37 = a2;
      LOBYTE(v36) = 1;
      LOBYTE(Size) = 0;
    }
    else
    {
      v36 = 0LL;
      LOBYTE(Size) = 1;
      v37 = 0LL;
    }
    updated = IppUpdateNeighbor(v30, v37, 0LL, v36, Size);
LABEL_204:
    v74 = *((_DWORD *)v30 + 1);
    if ( v74 == 2 )
    {
      v75 = *((_BYTE *)v30 + 69);
      if ( (v75 & 1) == 0 && (v75 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v30[1][19].Flink + 1);
        _InterlockedIncrement((volatile signed __int32 *)&v30[1][21].Flink[3].Blink);
        v74 = *((_DWORD *)v30 + 1);
      }
    }
    if ( v74 <= 0 )
      goto LABEL_214;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v30);
    goto LABEL_211;
  }
LABEL_82:
  v38 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v38 - 1) > 1
    || a2
    && !memcmp(a2, (const void *)(*(_QWORD *)(v4 + 40) + 296LL), *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL)) )
  {
    goto LABEL_83;
  }
  if ( (char *)v89 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = (IN_ADDR *)&in4addr_any;
    a2 = 0LL;
    v79 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v89 + 168))(&in4addr_any);
  }
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceNeighborDiscovery(v4, v6, a4, 12LL);
  if ( v38 == 1 )
  {
    if ( !v79 )
    {
      if ( (unsigned __int8)IppInterfaceDadEnabled(v4) )
      {
        v39 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
        if ( v39 == 1 || v39 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
        {
          if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
          {
            v42 = v89;
            v43 = (__int64)a2;
          }
          else
          {
            v40 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL);
            ExternalScopeId = IppGetExternalScopeId(v4, (const IN6_ADDR *)v6);
            v42 = v89;
            LODWORD(Size) = v40;
            v43 = (__int64)a2;
            IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
          }
          if ( (byte_1C0206F34 & 1) != 0 )
          {
            v44 = 0;
            if ( v43 )
              v44 = *(_BYTE *)(*(_QWORD *)(v4 + 40) + 10LL);
            if ( (char *)v42 == &Ipv4Global )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 404) & 2) != 0) )
              {
                McTemplateK0qsqqbr3qqbr5qq(
                  (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                  *(_QWORD *)(v42 + 8),
                  v77,
                  v44,
                  v43,
                  0,
                  v6->S_un.S_addr,
                  0LL,
                  4,
                  **(_DWORD **)v4);
              }
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                   && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 404) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v42 + 8),
                v77,
                v44,
                v43,
                *(unsigned __int16 *)(*(_QWORD *)(v42 + 16) + 6LL),
                0,
                (__int64)v6,
                6,
                **(_DWORD **)v4);
            }
          }
          IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
        }
      }
    }
    if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
LABEL_83:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      return 0LL;
    }
  }
  v45 = v79;
  if ( !v79 || !a2 )
    goto LABEL_191;
  v46 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( (char *)v46 == &Ipv4Global && v79 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(IN_ADDR *))(v46 + 168))(v6) == 3 )
    {
      v47 = IppFindMulticastAddressOnInterfaceUnderLock(v4, v6);
      goto LABEL_153;
    }
    v48 = (char *)(v4 + 600);
    v49 = *(char **)(v4 + 600);
    if ( *(_QWORD *)(v4 + 608) )
    {
      if ( v49 == v48 )
      {
LABEL_127:
        v49 = 0LL;
        v52 = TableInsertAsLeft;
      }
      else
      {
        v51 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
        while ( memcmp(v49 + 144, v6, v51) )
        {
          v49 = *(char **)v49;
          if ( v49 == v48 )
            goto LABEL_127;
        }
        v52 = TableFoundNode;
        v48 = v49;
      }
      v101 = v48;
      v94 = v52;
    }
    else
    {
      v50 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v4 + 600), &v6[-28], &v101, &v94);
      if ( !v50 )
      {
LABEL_130:
        v53 = (char *)(v4 + 648);
        v49 = *(char **)(v4 + 648);
        if ( *(_QWORD *)(v4 + 656) )
        {
          if ( v49 == v53 )
          {
LABEL_138:
            v49 = 0LL;
            v56 = TableInsertAsLeft;
          }
          else
          {
            v55 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
            while ( memcmp(v49 + 32, v6, v55) )
            {
              v49 = *(char **)v49;
              if ( v49 == v53 )
                goto LABEL_138;
            }
            v56 = TableFoundNode;
            v53 = v49;
          }
          v102 = v53;
          v95 = v56;
        }
        else
        {
          v54 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v4 + 648), v6, &v102, &v95);
          if ( !v54 )
            goto LABEL_141;
          v49 = v54 - 32;
        }
        if ( !v49 )
        {
LABEL_141:
          v57 = (char *)(v4 + 624);
          v49 = *(char **)(v4 + 624);
          if ( *(_QWORD *)(v4 + 632) )
          {
            if ( v49 == v57 )
            {
LABEL_149:
              v49 = 0LL;
              v60 = TableInsertAsLeft;
            }
            else
            {
              v59 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
              while ( memcmp(v49 + 32, v6, v59) )
              {
                v49 = *(char **)v49;
                if ( v49 == v57 )
                  goto LABEL_149;
              }
              v60 = TableFoundNode;
              v57 = v49;
            }
            v103 = v57;
            v96 = v60;
          }
          else
          {
            v58 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(v4 + 624), v6, &v103, &v96);
            if ( !v58 )
              goto LABEL_157;
            v49 = v58 - 32;
          }
          if ( v49 )
            goto LABEL_152;
LABEL_157:
          v45 = v79;
          goto LABEL_158;
        }
LABEL_152:
        v61 = *((_QWORD *)v49 - 5);
        v47 = (__int64)(v49 - 72);
        CarAcquireCacheAwareReference(v61, 1LL);
LABEL_153:
        if ( v47 )
        {
          if ( *(_DWORD *)(v47 + 24) != 1 || *(int *)(v47 + 104) >= 3 )
          {
            v45 = *(_DWORD *)(v47 + 24);
            IppDereferenceLocalAddress(v47);
            goto LABEL_158;
          }
          IppDereferenceLocalAddress(v47);
        }
        goto LABEL_157;
      }
      v49 = v50 - 32;
    }
    if ( v49 )
      goto LABEL_152;
    goto LABEL_130;
  }
LABEL_158:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 288), &v105);
  while ( *(_DWORD *)(v4 + 296) )
    ;
  v62 = 0LL;
  if ( v45 == 2 )
    v45 = 1;
  v80 = v45;
  v63 = *(_QWORD *)(v4 + 336);
  v83 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL);
  v64 = RtlCompute37Hash((unsigned int)g_37HashSeed, v6, v83);
  Signatureb = RtlCompute37Hash(v64, v4 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&v106.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v63) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v108);
    _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  }
  v65 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), Signatureb, &v106);
  if ( v65 )
  {
    do
    {
      v67 = &v65[-2].Linkage.Blink;
      if ( v65[-2].Signature == v4
        && v67[2] == (_LIST_ENTRY *)a1
        && !memcmp(v67 + 17, v6, v83)
        && (!v62 || *((_DWORD *)v67 + 16) > *(_DWORD *)(v62 + 64)) )
      {
        v62 = (__int64)v67;
      }
      v65 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), &v106);
    }
    while ( v65 );
    MulticastAddressOnInterfaceUnderLock = Signature_4;
    if ( v62 )
    {
      if ( *(_DWORD *)(v62 + 4) == 1 )
      {
        v68 = *(_BYTE *)(v62 + 69);
        if ( (v68 & 1) == 0 && (v68 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 336) + 56LL));
          if ( *(int *)(v4 + 308) < 0 )
            *(_DWORD *)(v4 + 308) = 0;
          v69 = *(_QWORD *)(v4 + 336);
          if ( *(int *)(v69 + 56) < 0 )
            *(_DWORD *)(v69 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v62 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
  if ( !v62 )
  {
    v62 = IppCreateAndInitializeNeighbor(v4, a1, v6, v80);
    if ( !v62 )
      goto LABEL_190;
  }
  LOBYTE(v66) = 1;
  LOBYTE(Size) = 0;
  v70 = IppUpdateNeighbor(v62, a2, 0LL, v66, Size);
  v71 = *(_DWORD *)(v62 + 4);
  updated = v70;
  if ( v71 == 2 )
  {
    v72 = *(_BYTE *)(v62 + 69);
    if ( (v72 & 1) == 0 && (v72 & 8) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v62 + 8) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v62 + 8) + 336LL) + 56LL));
      v71 = *(_DWORD *)(v62 + 4);
    }
  }
  if ( v71 <= 0 )
LABEL_214:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v62);
LABEL_190:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v105);
LABEL_191:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v89, updated);
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceNeighborDiscovery(
      v4,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
