/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C006AEA0
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C006A0B0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppGetExternalScopeId @ 0x1C00690F8 (IppGetExternalScopeId.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppIsCachedNeighbor @ 0x1C00A30D0 (IppIsCachedNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A31F0 (IppCreateAndInitializeNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C00A3B98 (IppInterfaceDadEnabled.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppInvalidateRouter @ 0x1C01836F0 (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C018380C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0185878 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, IN6_ADDR *a3, char a4)
{
  KSPIN_LOCK *Blink; // r14
  char v5; // bl
  __int64 v8; // rdi
  char *v9; // rdi
  char *v10; // rsi
  size_t v11; // r12
  TABLE_SEARCH_RESULT v12; // eax
  char *v13; // rdi
  TABLE_SEARCH_RESULT v14; // eax
  char *v15; // rdi
  TABLE_SEARCH_RESULT v16; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  KSPIN_LOCK v18; // rax
  KSPIN_LOCK v19; // r13
  _RTL_DYNAMIC_HASH_TABLE *v20; // r12
  __int64 v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  KSPIN_LOCK v27; // rdi
  unsigned int v28; // eax
  unsigned int v29; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rax
  __int64 updated; // r12
  bool v32; // r15
  _LIST_ENTRY *v33; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v35; // eax
  KSPIN_LOCK v36; // rax
  _BYTE *v37; // r15
  char v38; // al
  int v39; // ecx
  size_t v40; // r12
  char v41; // al
  KSPIN_LOCK v42; // rax
  _LIST_ENTRY **v43; // r13
  char *v44; // rax
  __int64 v45; // rcx
  char *v46; // rax
  char *v47; // rax
  size_t v48; // r12
  int v49; // edi
  int ExternalScopeId; // eax
  __int64 v51; // r12
  unsigned __int8 v52; // r9
  KSPIN_LOCK v54; // rax
  unsigned int v55; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v58; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v59; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v60; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v61; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+88h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp-70h] BYREF
  TABLE_SEARCH_RESULT v65; // [rsp+94h] [rbp-6Ch] BYREF
  TABLE_SEARCH_RESULT v66; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v67; // [rsp+A0h] [rbp-60h]
  void *Buf2; // [rsp+A8h] [rbp-58h]
  PVOID NodeOrParent; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v70; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v71; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v72; // [rsp+C8h] [rbp-38h]
  _QWORD v73[4]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v75; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v81[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  v5 = a4;
  v67 = a1;
  Buf2 = a2;
  v8 = *(_QWORD *)(*Blink + 40);
  v63 = v8;
  v61 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v58 = *(_BYTE *)(Blink[5] + 10);
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v8 + 168))(a3) - 1 > 1 )
    return;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    if ( !a3->u.Word[0]
      && !a3->u.Word[1]
      && !a3->u.Word[2]
      && !a3->u.Word[3]
      && !a3->u.Word[4]
      && !a3->u.Word[5]
      && !a3->u.Word[6]
      && a3->u.Word[7] == 256 )
    {
      return;
    }
  }
  else if ( a3->u.Byte[0] == 127 )
  {
    return;
  }
  if ( (byte_1C0206F35 & 2) != 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(Blink + 48, &LockHandle);
  while ( *((_DWORD *)Blink + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*Blink + 40) + 168LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
  }
  else
  {
    v9 = (char *)(Blink + 75);
    v10 = (char *)Blink[75];
    if ( Blink[76] )
    {
      if ( v10 == v9 )
      {
LABEL_14:
        v10 = 0LL;
        v12 = TableInsertAsLeft;
      }
      else
      {
        v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 144, a3, v11) )
        {
          v10 = *(char **)v10;
          if ( v10 == v9 )
            goto LABEL_14;
        }
        v12 = TableFoundNode;
        v9 = v10;
      }
      NodeOrParent = v9;
      SearchResult = v12;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)Blink[75],
                      &a3[-7],
                      &NodeOrParent,
                      &SearchResult);
      if ( v44 )
        v10 = v44 - 32;
      else
        v10 = 0LL;
    }
    if ( v10 )
      goto LABEL_109;
    v13 = (char *)(Blink + 81);
    v10 = (char *)Blink[81];
    if ( Blink[82] )
    {
      if ( v10 == v13 )
      {
LABEL_19:
        v10 = 0LL;
        v14 = TableInsertAsLeft;
      }
      else
      {
        v40 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v40) )
        {
          v10 = *(char **)v10;
          if ( v10 == v13 )
            goto LABEL_19;
        }
        v14 = TableFoundNode;
        v13 = v10;
      }
      v70 = v13;
      v65 = v14;
    }
    else
    {
      v46 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[81], a3, &v70, &v65);
      v10 = v46 ? v46 - 32 : 0LL;
    }
    if ( v10 )
      goto LABEL_109;
    v15 = (char *)(Blink + 78);
    v10 = (char *)Blink[78];
    if ( Blink[79] )
    {
      if ( v10 == v15 )
      {
LABEL_24:
        v10 = 0LL;
        v16 = TableInsertAsLeft;
      }
      else
      {
        v48 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v48) )
        {
          v10 = *(char **)v10;
          if ( v10 == v15 )
            goto LABEL_24;
        }
        v16 = TableFoundNode;
        v15 = v10;
      }
      v71 = v15;
      v66 = v16;
    }
    else
    {
      v47 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[78], a3, &v71, &v66);
      v10 = v47 ? v47 - 32 : 0LL;
    }
    if ( v10 )
    {
LABEL_109:
      v45 = *((_QWORD *)v10 - 5);
      MulticastAddressOnInterfaceUnderLock = (__int64)(v10 - 72);
      CarAcquireCacheAwareReference(v45, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( (unsigned __int8)IppInterfaceDadEnabled(Blink)
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
      && (!a2 || memcmp((const void *)(Blink[5] + 296), a2, v58))
      && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
       || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
    {
      if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
      {
        v51 = v63;
      }
      else
      {
        v49 = *(unsigned __int8 *)(Blink[5] + 10);
        ExternalScopeId = IppGetExternalScopeId((__int64)Blink, a3);
        v51 = v63;
        LODWORD(Size) = v49;
        IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v63 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
      }
      if ( (byte_1C0206F34 & 1) != 0 )
      {
        v52 = 0;
        if ( a2 )
          v52 = *(_BYTE *)(Blink[5] + 10);
        if ( (char *)v51 == &Ipv4Global )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v51 + 8),
              v57,
              v52,
              (__int64)a2,
              0,
              ***(_DWORD ***)(MulticastAddressOnInterfaceUnderLock + 16),
              0LL,
              4,
              *(_DWORD *)*Blink);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
               && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 404) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(v51 + 8),
            v57,
            v52,
            (__int64)a2,
            *(unsigned __int16 *)(*(_QWORD *)(v51 + 16) + 6LL),
            0,
            **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
            6,
            *(_DWORD *)*Blink);
        }
      }
      IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
    }
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v78);
  while ( *((_DWORD *)Blink + 74) )
    ;
  v18 = *Blink;
  v19 = Blink[42];
  v72 = v19;
  v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v19 + 16);
  v21 = 0LL;
  v59 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v59);
  v23 = RtlCompute37Hash(v22, Blink + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v76);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), v23, &Context);
  if ( NextEntryHashTable )
  {
    v33 = v67;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
        && p_Blink[2] == v33
        && !memcmp(p_Blink + 17, a3, v59)
        && (!v21 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v21 + 64)) )
      {
        v21 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v20, &Context);
    }
    while ( NextEntryHashTable );
    v5 = a4;
    v19 = v72;
    if ( v21 )
    {
      if ( *(_DWORD *)(v21 + 4) == 1 )
      {
        v41 = *(_BYTE *)(v21 + 69);
        if ( (v41 & 1) == 0 && (v41 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v42 = Blink[42];
          if ( *(int *)(v42 + 56) < 0 )
            *(_DWORD *)(v42 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
  if ( !v21 )
  {
    v27 = Blink[42];
    v21 = 0LL;
    v60 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
    v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v60);
    v29 = RtlCompute37Hash(v28, Blink + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v75.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v77);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    }
    v30 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), v29, &v75);
    if ( v30 )
    {
      do
      {
        v43 = &v30[-2].Linkage.Blink;
        if ( (KSPIN_LOCK *)v30[-2].Signature == Blink
          && !memcmp(v43 + 17, a3, v60)
          && (!v21 || *((_DWORD *)v43 + 16) > *(_DWORD *)(v21 + 64)) )
        {
          v21 = (__int64)v43;
        }
        v30 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), &v75);
      }
      while ( v30 );
      v5 = a4;
      if ( v21 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v54 = Blink[42];
          if ( *(int *)(v54 + 56) < 0 )
            *(_DWORD *)(v54 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
    if ( !v21 )
      goto LABEL_39;
    if ( *(int *)(v21 + 64) <= 1 )
    {
      v55 = *(_DWORD *)(v21 + 36);
      IppDereferenceNeighbor(v21);
      v21 = IppCreateAndInitializeNeighbor(Blink, v67, a3, v55);
      _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
    }
    if ( !v21 )
      goto LABEL_39;
  }
  v35 = *(_DWORD *)(v21 + 64);
  if ( v35 != 6 && v35 )
  {
    if ( (*(_BYTE *)(v21 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v21);
    if ( (*(_DWORD *)(Blink[5] + 36) & 0x210) == 0x10 )
    {
      v37 = Buf2;
    }
    else
    {
      memset(v73, 0, sizeof(v73));
      v73[0] = Blink[13];
      v73[2] = v81;
      v36 = Blink[14];
      v73[1] = a3;
      v37 = v81;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v36 + 24) + 48LL))(v73) )
        v37 = Buf2;
    }
    LOBYTE(Size) = 0;
    LOBYTE(v26) = (v5 & 0x20) != 0;
    LOBYTE(v25) = (v5 & 0x40) != 0;
    updated = IppUpdateNeighbor(v21, v37, v25, v26, Size);
    if ( *(_DWORD *)(v21 + 64) > 1u && (!v37 || !memcmp((const void *)(v21 + v61 + 136LL), v37, v58)) )
    {
      v38 = *(_BYTE *)(v21 + 69);
      v32 = (v38 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v21 + 69) = v38 ^ (v38 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = 0LL;
  }
  v32 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
  if ( v32 && (char *)v63 == Ipv6Global )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(*Blink + 192, &v79);
    IppInvalidateRouter(v21);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v63, updated);
  if ( v21 )
  {
    v39 = *(_DWORD *)(v21 + 4);
    if ( v39 == 2 )
    {
      v39 = 2;
      if ( (*(_BYTE *)(v21 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 336LL) + 56LL));
        v39 = *(_DWORD *)(v21 + 4);
      }
    }
    if ( v39 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v21);
  }
  if ( v32 )
    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
}
