/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0021E78
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0021890 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0021BAC (Ipv6pHandleNeighborAdvertisement.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C009631C (IppIsCachedNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C009A42C (IppInterfaceDadEnabled.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00BB67C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppGetExternalScopeId @ 0x1C00BEBFC (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0184E6C (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0184F64 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDadFailed @ 0x1C01862EC (IppDadFailed.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppNotifyDad @ 0x1C0186EA0 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, _WORD *a3, char a4)
{
  KSPIN_LOCK *Blink; // r14
  char v5; // bl
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rdi
  char *v12; // rsi
  size_t v13; // r12
  TABLE_SEARCH_RESULT v14; // eax
  char *v15; // rdi
  TABLE_SEARCH_RESULT v16; // eax
  char *v17; // rdi
  TABLE_SEARCH_RESULT v18; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK v21; // r13
  __int64 v22; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v23; // r12
  unsigned int v24; // eax
  unsigned int v25; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  KSPIN_LOCK v27; // rax
  KSPIN_LOCK v28; // rdi
  unsigned int v29; // eax
  unsigned int v30; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v31; // rax
  __int64 updated; // r12
  bool v33; // r15
  int v34; // eax
  KSPIN_LOCK v35; // rax
  const UCHAR *v36; // r15
  char v37; // al
  _LIST_ENTRY *v38; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v40; // ecx
  size_t v41; // r12
  char v42; // al
  KSPIN_LOCK v43; // rax
  char *v44; // rax
  __int64 v45; // rcx
  char *v46; // rax
  char *v47; // rax
  size_t v48; // r12
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // edi
  int ExternalScopeId; // eax
  __int64 v53; // r12
  unsigned __int8 v54; // r9
  _LIST_ENTRY **v55; // r13
  KSPIN_LOCK v56; // rax
  unsigned int v57; // edi
  __int64 v58; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v60; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v61; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v62; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v63; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v64; // [rsp+78h] [rbp-88h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp-70h] BYREF
  TABLE_SEARCH_RESULT v68; // [rsp+94h] [rbp-6Ch] BYREF
  TABLE_SEARCH_RESULT v69; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v70; // [rsp+A0h] [rbp-60h]
  void *Buf2; // [rsp+A8h] [rbp-58h]
  PVOID NodeOrParent; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v73; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v74; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v75; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+148h] [rbp+48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v82; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v83[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v84[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  v5 = a4;
  v70 = a1;
  Buf2 = a2;
  v8 = *(_QWORD *)(*Blink + 40);
  v66 = v8;
  v64 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v61 = *(_BYTE *)(Blink[5] + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v78, 0, sizeof(v78));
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
  if ( (byte_1C020ACB5 & 2) != 0 )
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
    v11 = (char *)(Blink + 75);
    v12 = (char *)Blink[75];
    if ( Blink[76] )
    {
      if ( v12 == v11 )
      {
LABEL_14:
        v12 = 0LL;
        v14 = TableInsertAsLeft;
      }
      else
      {
        v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v12 + 136, a3, v13) )
        {
          v12 = *(char **)v12;
          if ( v12 == v11 )
            goto LABEL_14;
        }
        v14 = TableFoundNode;
        v11 = v12;
      }
      NodeOrParent = v11;
      SearchResult = v14;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)Blink[75],
                      a3 - 52,
                      &NodeOrParent,
                      &SearchResult);
      if ( v44 )
        v12 = v44 - 32;
      else
        v12 = 0LL;
    }
    if ( v12 )
      goto LABEL_104;
    v15 = (char *)(Blink + 81);
    v12 = (char *)Blink[81];
    if ( Blink[82] )
    {
      if ( v12 == v15 )
      {
LABEL_19:
        v12 = 0LL;
        v16 = TableInsertAsLeft;
      }
      else
      {
        v41 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v12 + 32, a3, v41) )
        {
          v12 = *(char **)v12;
          if ( v12 == v15 )
            goto LABEL_19;
        }
        v16 = TableFoundNode;
        v15 = v12;
      }
      v73 = v15;
      v68 = v16;
    }
    else
    {
      v46 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[81], a3, &v73, &v68);
      v12 = v46 ? v46 - 32 : 0LL;
    }
    if ( v12 )
      goto LABEL_104;
    v17 = (char *)(Blink + 78);
    v12 = (char *)Blink[78];
    if ( Blink[79] )
    {
      if ( v12 == v17 )
      {
LABEL_24:
        v12 = 0LL;
        v18 = TableInsertAsLeft;
      }
      else
      {
        v48 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(v12 + 32, a3, v48) )
        {
          v12 = *(char **)v12;
          if ( v12 == v17 )
            goto LABEL_24;
        }
        v18 = TableFoundNode;
        v17 = v12;
      }
      v74 = v17;
      v69 = v18;
    }
    else
    {
      v47 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)Blink[78], a3, &v74, &v69);
      v12 = v47 ? v47 - 32 : 0LL;
    }
    if ( v12 )
    {
LABEL_104:
      v45 = *((_QWORD *)v12 - 5);
      MulticastAddressOnInterfaceUnderLock = (__int64)(v12 - 72);
      CarAcquireCacheAwareReference(v45, 1LL, v9, v10);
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
      && (!a2 || memcmp((const void *)(Blink[5] + 324), a2, v61))
      && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
       || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
    {
      if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
      {
        v53 = v66;
      }
      else
      {
        v51 = *(unsigned __int8 *)(Blink[5] + 10);
        ExternalScopeId = IppGetExternalScopeId(Blink, a3, v49, v50);
        v53 = v66;
        LODWORD(Size) = v51;
        IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v66 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
      }
      if ( (byte_1C020ACB4 & 1) != 0 )
      {
        v54 = 0;
        if ( a2 )
          v54 = *(_BYTE *)(Blink[5] + 10);
        if ( (char *)v53 == &Ipv4Global )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_BYTE *)Blink + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v53 + 8),
              v60,
              v54,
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
            *(_QWORD *)(v53 + 8),
            v60,
            v54,
            (__int64)a2,
            *(unsigned __int16 *)(*(_QWORD *)(v53 + 16) + 6LL),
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
  v20 = *Blink;
  v21 = Blink[42];
  v22 = 0LL;
  Context.Signature = 0LL;
  v75 = v21;
  v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v21 + 16);
  v62 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL) + 6LL);
  v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v62);
  v25 = RtlCompute37Hash(v24, Blink + 1, 4LL) | 0x80000000;
  memset(&v76, 0, sizeof(v76));
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v76);
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), v25, &Context);
  if ( NextEntryHashTable )
  {
    v38 = v70;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
        && p_Blink[2] == v38
        && !memcmp(p_Blink + 17, a3, v62)
        && (!v22 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v22 + 64)) )
      {
        v22 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v23, &Context);
    }
    while ( NextEntryHashTable );
    v5 = a4;
    v21 = v75;
    if ( v22 )
    {
      if ( *(_DWORD *)(v22 + 4) == 1 )
      {
        v42 = *(_BYTE *)(v22 + 69);
        if ( (v42 & 1) == 0 && (v42 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v43 = Blink[42];
          if ( *(int *)(v43 + 56) < 0 )
            *(_DWORD *)(v43 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
  if ( !v22 )
  {
    v27 = *Blink;
    v28 = Blink[42];
    v22 = 0LL;
    v82.Signature = 0LL;
    v63 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 40) + 16LL) + 6LL);
    v29 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v63);
    v30 = RtlCompute37Hash(v29, Blink + 1, 4LL) | 0x80000000;
    memset(&v77, 0, sizeof(v77));
    *(_OWORD *)&v82.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v77);
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    }
    v31 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 16), v30, &v82);
    if ( v31 )
    {
      do
      {
        v55 = &v31[-2].Linkage.Blink;
        if ( (KSPIN_LOCK *)v31[-2].Signature == Blink
          && !memcmp(v55 + 17, a3, v63)
          && (!v22 || *((_DWORD *)v55 + 16) > *(_DWORD *)(v22 + 64)) )
        {
          v22 = (__int64)v55;
        }
        v31 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v28 + 16), &v82);
      }
      while ( v31 );
      v5 = a4;
      if ( v22 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v22) )
        {
          _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
          _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
          if ( *((int *)Blink + 77) < 0 )
            *((_DWORD *)Blink + 77) = 0;
          v56 = Blink[42];
          if ( *(int *)(v56 + 56) < 0 )
            *(_DWORD *)(v56 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
    if ( !v22 )
      goto LABEL_39;
    if ( *(int *)(v22 + 64) <= 1 )
    {
      v57 = *(_DWORD *)(v22 + 36);
      IppDereferenceNeighbor(v22);
      v22 = IppCreateAndInitializeNeighbor(Blink, v70, a3, v57);
      _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
    }
    if ( !v22 )
      goto LABEL_39;
  }
  v34 = *(_DWORD *)(v22 + 64);
  if ( v34 != 6 && v34 )
  {
    if ( (*(_BYTE *)(v22 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v22);
    if ( (*(_DWORD *)(Blink[5] + 36) & 0x210) == 0x10 )
    {
      v36 = (const UCHAR *)Buf2;
    }
    else
    {
      v83[0] = Blink[13];
      v83[2] = v84;
      v35 = Blink[14];
      v83[3] = 0LL;
      v83[1] = a3;
      v36 = v84;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v35 + 24) + 48LL))(v83) )
        v36 = (const UCHAR *)Buf2;
    }
    updated = IppUpdateNeighbor(v22, v36, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v22 + 64) > 1u && (!v36 || !memcmp((const void *)(v22 + v64 + 136LL), v36, v61)) )
    {
      v37 = *(_BYTE *)(v22 + 69);
      v33 = (v37 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v22 + 69) = v37 ^ (v37 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = 0LL;
  }
  v33 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
  if ( v33 && (char *)v66 == &Ipv6Global )
  {
    v58 = *Blink + 192;
    memset(&v79, 0, sizeof(v79));
    RtlAcquireScalableWriteLockAtDpcLevel(v58, &v79);
    IppInvalidateRouter(v22);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v66);
  if ( v22 )
  {
    v40 = *(_DWORD *)(v22 + 4);
    if ( v40 == 2 )
    {
      v40 = 2;
      if ( (*(_BYTE *)(v22 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 336LL) + 56LL));
        v40 = *(_DWORD *)(v22 + 4);
      }
    }
    if ( v40 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v22);
  }
  if ( v33 )
    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
}
