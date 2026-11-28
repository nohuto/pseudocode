/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0012698
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C00120B0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C00123CC (Ipv6pHandleNeighborAdvertisement.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C0094C4C (IppIsCachedNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C0098D5C (IppInterfaceDadEnabled.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppGetExternalScopeId @ 0x1C00BCCBC (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C018547C (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0185574 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C01874B0 (IppNotifyDad.c)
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
  __int64 v20; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v21; // r12
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK v25; // rax
  KSPIN_LOCK v26; // rdi
  unsigned int v27; // eax
  unsigned int v28; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rax
  __int64 updated; // r12
  bool v31; // r15
  int v32; // eax
  KSPIN_LOCK v33; // rax
  const UCHAR *v34; // r15
  char v35; // al
  _LIST_ENTRY *v36; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v38; // ecx
  size_t v39; // r12
  char v40; // al
  KSPIN_LOCK v41; // rax
  char *v42; // rax
  __int64 v43; // rcx
  char *v44; // rax
  char *v45; // rax
  size_t v46; // r12
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // edi
  int ExternalScopeId; // eax
  __int64 v51; // r12
  unsigned __int8 v52; // r9
  _LIST_ENTRY **v53; // r13
  KSPIN_LOCK v54; // rax
  unsigned int v55; // edi
  __int64 v56; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v59; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v60; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v61; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v62; // [rsp+78h] [rbp-88h]
  __int64 v64; // [rsp+88h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp-70h] BYREF
  TABLE_SEARCH_RESULT v66; // [rsp+94h] [rbp-6Ch] BYREF
  TABLE_SEARCH_RESULT v67; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v68; // [rsp+A0h] [rbp-60h]
  void *Buf2; // [rsp+A8h] [rbp-58h]
  PVOID NodeOrParent; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v71; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v72; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v73; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+148h] [rbp+48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v80; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v81[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v82[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  v5 = a4;
  v68 = a1;
  Buf2 = a2;
  v8 = *(_QWORD *)(*Blink + 40);
  v64 = v8;
  v62 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v59 = *(_BYTE *)(Blink[5] + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v76, 0, sizeof(v76));
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v8 + 160))(a3) - 1 > 1 )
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
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(Blink + 48, &LockHandle);
  while ( *((_DWORD *)Blink + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*Blink + 40) + 160LL))(a3) == 3 )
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
      v42 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)Blink[75],
                      a3 - 52,
                      &NodeOrParent,
                      &SearchResult);
      if ( v42 )
        v10 = v42 - 32;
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
        v39 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v39) )
        {
          v10 = *(char **)v10;
          if ( v10 == v13 )
            goto LABEL_19;
        }
        v14 = TableFoundNode;
        v13 = v10;
      }
      v71 = v13;
      v66 = v14;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[81], a3, &v71, &v66);
      v10 = v44 ? v44 - 32 : 0LL;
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
        v46 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v10 + 32, a3, v46) )
        {
          v10 = *(char **)v10;
          if ( v10 == v15 )
            goto LABEL_24;
        }
        v16 = TableFoundNode;
        v15 = v10;
      }
      v72 = v15;
      v67 = v16;
    }
    else
    {
      v45 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[78], a3, &v72, &v67);
      v10 = v45 ? v45 - 32 : 0LL;
    }
    if ( v10 )
    {
LABEL_104:
      v43 = *((_QWORD *)v10 - 5);
      MulticastAddressOnInterfaceUnderLock = (__int64)(v10 - 72);
      CarAcquireCacheAwareReference(v43, 1LL);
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
      && (!a2 || memcmp((const void *)(Blink[5] + 324), a2, v59))
      && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
       || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
    {
      if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
      {
        v51 = v64;
      }
      else
      {
        v49 = *(unsigned __int8 *)(Blink[5] + 10);
        ExternalScopeId = IppGetExternalScopeId(Blink, a3, v47, v48);
        v51 = v64;
        LODWORD(Size) = v49;
        IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
      }
      if ( (byte_1C020AC94 & 1) != 0 )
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
              v58,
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
            v58,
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
  KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v76);
  while ( *((_DWORD *)Blink + 74) )
    ;
  v18 = *Blink;
  v19 = Blink[42];
  v20 = 0LL;
  Context.Signature = 0LL;
  v73 = v19;
  v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v19 + 16);
  v60 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v60);
  v23 = RtlCompute37Hash(v22, Blink + 1, 4LL) | 0x80000000;
  memset(&v74, 0, sizeof(v74));
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v74);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), v23, &Context);
  if ( NextEntryHashTable )
  {
    v36 = v68;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
        && p_Blink[2] == v36
        && !memcmp(p_Blink + 17, a3, v60)
        && (!v20 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v20 + 64)) )
      {
        v20 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v21, &Context);
    }
    while ( NextEntryHashTable );
    v5 = a4;
    v19 = v73;
    if ( v20 )
    {
      if ( *(_DWORD *)(v20 + 4) == 1 )
      {
        v40 = *(_BYTE *)(v20 + 69);
        if ( (v40 & 1) == 0 && (v40 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v41 = Blink[42];
          if ( *(int *)(v41 + 56) < 0 )
            *(_DWORD *)(v41 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
  if ( !v20 )
  {
    v25 = *Blink;
    v26 = Blink[42];
    v20 = 0LL;
    v80.Signature = 0LL;
    v61 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 16LL) + 6LL);
    v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v61);
    v28 = RtlCompute37Hash(v27, Blink + 1, 4LL) | 0x80000000;
    memset(&v75, 0, sizeof(v75));
    *(_OWORD *)&v80.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v75);
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
    }
    v29 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v26 + 16), v28, &v80);
    if ( v29 )
    {
      do
      {
        v53 = &v29[-2].Linkage.Blink;
        if ( (KSPIN_LOCK *)v29[-2].Signature == Blink
          && !memcmp(v53 + 17, a3, v61)
          && (!v20 || *((_DWORD *)v53 + 16) > *(_DWORD *)(v20 + 64)) )
        {
          v20 = (__int64)v53;
        }
        v29 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v26 + 16), &v80);
      }
      while ( v29 );
      v5 = a4;
      if ( v20 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v20) )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v54 = Blink[42];
          if ( *(int *)(v54 + 56) < 0 )
            *(_DWORD *)(v54 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 8));
    if ( !v20 )
      goto LABEL_39;
    if ( *(int *)(v20 + 64) <= 1 )
    {
      v55 = *(_DWORD *)(v20 + 36);
      IppDereferenceNeighbor(v20);
      v20 = IppCreateAndInitializeNeighbor(Blink, v68, a3, v55);
      _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
    }
    if ( !v20 )
      goto LABEL_39;
  }
  v32 = *(_DWORD *)(v20 + 64);
  if ( v32 != 6 && v32 )
  {
    if ( (*(_BYTE *)(v20 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v20);
    if ( (*(_DWORD *)(Blink[5] + 36) & 0x210) == 0x10 )
    {
      v34 = (const UCHAR *)Buf2;
    }
    else
    {
      v81[0] = Blink[13];
      v81[2] = v82;
      v33 = Blink[14];
      v81[3] = 0LL;
      v81[1] = a3;
      v34 = v82;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 24) + 48LL))(v81) )
        v34 = (const UCHAR *)Buf2;
    }
    updated = IppUpdateNeighbor(v20, v34, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v20 + 64) > 1u && (!v34 || !memcmp((const void *)(v20 + v62 + 136LL), v34, v59)) )
    {
      v35 = *(_BYTE *)(v20 + 69);
      v31 = (v35 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v20 + 69) = v35 ^ (v35 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = 0LL;
  }
  v31 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  if ( v31 && (char *)v64 == &Ipv6Global )
  {
    v56 = *Blink + 192;
    memset(&v77, 0, sizeof(v77));
    RtlAcquireScalableWriteLockAtDpcLevel(v56, &v77);
    IppInvalidateRouter(v20);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v64);
  if ( v20 )
  {
    v38 = *(_DWORD *)(v20 + 4);
    if ( v38 == 2 )
    {
      v38 = 2;
      if ( (*(_BYTE *)(v20 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 336LL) + 56LL));
        v38 = *(_DWORD *)(v20 + 4);
      }
    }
    if ( v38 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v20);
  }
  if ( v31 )
    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
}
