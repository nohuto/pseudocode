/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0035D70
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0034EB0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1C007D898 (IppInterfaceDadEnabled.c)
 *     IppIsCachedNeighbor @ 0x1C007FB18 (IppIsCachedNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInvalidateRouter @ 0x1C01581C8 (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C015834C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C015B888 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, _WORD *a3, char a4)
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
  KSPIN_LOCK v25; // rdi
  unsigned int v26; // eax
  unsigned int v27; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  _QWORD *updated; // r12
  bool v30; // r15
  int v31; // eax
  KSPIN_LOCK v32; // rax
  const UCHAR *v33; // r15
  char v34; // al
  _LIST_ENTRY *v35; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v37; // ecx
  size_t v38; // r12
  char v39; // al
  KSPIN_LOCK v40; // rax
  char *v41; // rax
  __int64 v42; // rcx
  char *v43; // rax
  char *v44; // rax
  size_t v45; // r12
  int v46; // edi
  int ExternalScopeId; // eax
  __int64 v48; // r12
  unsigned __int8 v49; // r9
  int v50; // r8d
  _LIST_ENTRY **v51; // r13
  KSPIN_LOCK v52; // rax
  unsigned int v53; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v55; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v56; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v57; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v58; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp-70h] BYREF
  TABLE_SEARCH_RESULT v62; // [rsp+94h] [rbp-6Ch] BYREF
  TABLE_SEARCH_RESULT v63; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v64; // [rsp+A0h] [rbp-60h]
  void *Buf2; // [rsp+A8h] [rbp-58h]
  PVOID NodeOrParent; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v67; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v68; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v69; // [rsp+C8h] [rbp-38h]
  _QWORD v70[4]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v72; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v78[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  v5 = a4;
  v64 = a1;
  Buf2 = a2;
  v8 = *(_QWORD *)(*Blink + 40);
  v60 = v8;
  v58 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v55 = *(unsigned __int8 *)(Blink[5] + 10);
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v8 + 176))(a3) - 1 > 1 )
    return;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
      return;
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
    return;
  }
  if ( dword_1C01E9F14 < 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(Blink + 48, &LockHandle);
  while ( *((_DWORD *)Blink + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*Blink + 40) + 176LL))(a3) == 3 )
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
        while ( memcmp(v10 + 136, a3, v11) )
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
      v41 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)Blink[75],
                      a3 - 52,
                      &NodeOrParent,
                      &SearchResult);
      if ( v41 )
        v10 = v41 - 32;
      else
        v10 = 0LL;
    }
    if ( v10 )
      goto LABEL_104;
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
        v38 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v38) )
        {
          v10 = *(char **)v10;
          if ( v10 == v13 )
            goto LABEL_19;
        }
        v14 = TableFoundNode;
        v13 = v10;
      }
      v67 = v13;
      v62 = v14;
    }
    else
    {
      v43 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[81], a3, &v67, &v62);
      v10 = v43 ? v43 - 32 : 0LL;
    }
    if ( v10 )
      goto LABEL_104;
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
        v45 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v45) )
        {
          v10 = *(char **)v10;
          if ( v10 == v15 )
            goto LABEL_24;
        }
        v16 = TableFoundNode;
        v15 = v10;
      }
      v68 = v15;
      v63 = v16;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[78], a3, &v68, &v63);
      v10 = v44 ? v44 - 32 : 0LL;
    }
    if ( v10 )
    {
LABEL_104:
      v42 = *((_QWORD *)v10 - 5);
      MulticastAddressOnInterfaceUnderLock = (__int64)(v10 - 72);
      CarAcquireCacheAwareReference(v42, 1LL);
    }
    else
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
  }
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( !(unsigned __int8)IppInterfaceDadEnabled(Blink)
      || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
      || a2 && !memcmp((const void *)(Blink[5] + 296), a2, v55)
      || ((v5 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
    {
      goto LABEL_141;
    }
    if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
    {
      v48 = v60;
    }
    else
    {
      v46 = *(unsigned __int8 *)(Blink[5] + 10);
      ExternalScopeId = IppGetExternalScopeId((__int64)Blink, (__int64)a3);
      v48 = v60;
      LODWORD(Size) = v46;
      IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
    }
    if ( (dword_1C01E9F14 & 1) != 0 )
    {
      v49 = 0;
      if ( a2 )
        v49 = *(_BYTE *)(Blink[5] + 10);
      if ( (int *)v48 == &Ipv4Global )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
        {
          goto LABEL_140;
        }
        v50 = v49;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
        {
          goto LABEL_140;
        }
        v50 = *(unsigned __int16 *)(*(_QWORD *)(v48 + 16) + 6LL);
      }
      McTemplateK0qsqqbqqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_FAILED,
        v50,
        *((_DWORD *)Blink + 2),
        *(_QWORD *)(v48 + 8));
    }
LABEL_140:
    IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
LABEL_141:
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v75);
  while ( *((_DWORD *)Blink + 74) )
    ;
  v18 = *Blink;
  v19 = Blink[42];
  v69 = v19;
  v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v19 + 16);
  v21 = 0LL;
  v56 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v56);
  v23 = RtlCompute37Hash(v22, Blink + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v73);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), v23, &Context);
  if ( NextEntryHashTable )
  {
    v35 = v64;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
        && p_Blink[2] == v35
        && !memcmp(p_Blink + 26, a3, v56)
        && (!v21 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v21 + 64)) )
      {
        v21 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v20, &Context);
    }
    while ( NextEntryHashTable );
    v5 = a4;
    v19 = v69;
    if ( v21 )
    {
      if ( *(_DWORD *)(v21 + 4) == 1 )
      {
        v39 = *(_BYTE *)(v21 + 69);
        if ( (v39 & 1) == 0 && (v39 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v40 = Blink[42];
          if ( *(int *)(v40 + 56) < 0 )
            *(_DWORD *)(v40 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
  if ( !v21 )
  {
    v25 = Blink[42];
    v21 = 0LL;
    v57 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
    v26 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v57);
    v27 = RtlCompute37Hash(v26, Blink + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v72.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v74);
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    }
    v28 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), v27, &v72);
    if ( v28 )
    {
      do
      {
        v51 = &v28[-2].Linkage.Blink;
        if ( (KSPIN_LOCK *)v28[-2].Signature == Blink
          && !memcmp(v51 + 26, a3, v57)
          && (!v21 || *((_DWORD *)v51 + 16) > *(_DWORD *)(v21 + 64)) )
        {
          v21 = (__int64)v51;
        }
        v28 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), &v72);
      }
      while ( v28 );
      v5 = a4;
      if ( v21 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v52 = Blink[42];
          if ( *(int *)(v52 + 56) < 0 )
            *(_DWORD *)(v52 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
    if ( !v21 )
      goto LABEL_39;
    if ( *(int *)(v21 + 64) <= 1 )
    {
      v53 = *(_DWORD *)(v21 + 36);
      IppDereferenceNeighbor(v21);
      v21 = IppCreateAndInitializeNeighbor(Blink, v64, a3, v53);
      _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
    }
    if ( !v21 )
      goto LABEL_39;
  }
  v31 = *(_DWORD *)(v21 + 64);
  if ( v31 != 6 && v31 )
  {
    if ( (*(_BYTE *)(v21 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v21);
    if ( (*(_DWORD *)(Blink[5] + 36) & 0x210) == 0x10 )
    {
      v33 = (const UCHAR *)Buf2;
    }
    else
    {
      memset(v70, 0, sizeof(v70));
      v70[0] = Blink[13];
      v70[2] = v78;
      v32 = Blink[14];
      v70[1] = a3;
      v33 = v78;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v32 + 24) + 48LL))(v70) )
        v33 = (const UCHAR *)Buf2;
    }
    updated = (_QWORD *)IppUpdateNeighbor(v21, v33, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v21 + 64) > 1u && (!v33 || !memcmp((const void *)(v21 + v58 + 208LL), v33, v55)) )
    {
      v34 = *(_BYTE *)(v21 + 69);
      v30 = (v34 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v21 + 69) = v34 ^ (v34 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = 0LL;
  }
  v30 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
  if ( v30 && (int *)v60 == &Ipv6Global )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(*Blink + 192, &v76);
    IppInvalidateRouter(v21);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v60, updated);
  if ( v21 )
  {
    v37 = *(_DWORD *)(v21 + 4);
    if ( v37 == 2 )
    {
      v37 = 2;
      if ( (*(_BYTE *)(v21 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 336LL) + 56LL));
        v37 = *(_DWORD *)(v21 + 4);
      }
    }
    if ( v37 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v21);
  }
  if ( v30 )
    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
}
