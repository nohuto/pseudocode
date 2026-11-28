/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C003B498
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0151194 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C014CF6C (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C014D2B8 (IppCreateUnicastRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C014EEEC (IppLogRouteChangeEvents.c)
 *     IppRouteTrace @ 0x1C015053C (IppRouteTrace.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        _BYTE *a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        IN6_ADDR *Buf2,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r13
  int v13; // ebx
  __int64 v15; // r14
  void *Src; // r15
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64); // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned __int8 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  char *v28; // r12
  char *v29; // rdi
  size_t v30; // r13
  TABLE_SEARCH_RESULT v31; // eax
  char *v32; // r12
  TABLE_SEARCH_RESULT v33; // eax
  char *v34; // r12
  TABLE_SEARCH_RESULT v35; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  int v37; // r12d
  __int64 v38; // rax
  __int64 v39; // r13
  __int64 v40; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v41; // r12
  unsigned int v42; // eax
  unsigned int v43; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v45; // bx
  _LIST_ENTRY *v46; // r13
  _LIST_ENTRY **p_Blink; // rdi
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // r12
  __int64 v51; // rdi
  int v52; // ecx
  __int64 AddressOnInterface; // rax
  char *v55; // rax
  char *v56; // rax
  size_t v57; // r13
  char *v58; // rax
  size_t v59; // r13
  char v60; // al
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 UnicastRoute; // rdi
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v67; // rsi
  unsigned __int64 v68; // rcx
  bool v69; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v70; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v71; // [rsp+48h] [rbp-B8h]
  __int64 v72; // [rsp+50h] [rbp-B0h]
  int v73; // [rsp+58h] [rbp-A8h]
  int v74; // [rsp+5Ch] [rbp-A4h]
  int v75[2]; // [rsp+60h] [rbp-A0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  TABLE_SEARCH_RESULT v77; // [rsp+6Ch] [rbp-94h] BYREF
  TABLE_SEARCH_RESULT v78; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+74h] [rbp-8Ch]
  _LIST_ENTRY *v80; // [rsp+78h] [rbp-88h]
  int v81[2]; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h]
  __int64 *v83; // [rsp+90h] [rbp-70h]
  PVOID NodeOrParent; // [rsp+98h] [rbp-68h] BYREF
  PVOID v85; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v86; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-50h]
  __int64 v88; // [rsp+B8h] [rbp-48h]
  __int64 v89; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v94[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = 0;
  v15 = 0LL;
  Src = Buf2;
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  *(_QWORD *)v81 = 0LL;
  v88 = a6;
  v73 = a1;
  v83 = a12;
  v18 = *(__int64 (__fastcall **)(__int64))(v17 + 176);
  v82 = a4;
  v80 = a3;
  v90 = a11;
  *(_QWORD *)v75 = v12;
  v72 = v17;
  v74 = 0;
  v19 = v18(a4);
  if ( v19 == 1 && (a2[402] & 2) != 0 || v19 == 3 && (a2[402] & 1) != 0 )
    return 3221225659LL;
  v21 = a9;
  if ( a9 )
  {
    if ( *(_DWORD *)(a9 + 8) > *(_DWORD *)(a9 + 4) )
      return 3221225485LL;
    v22 = *(_BYTE *)a9;
    if ( *(_BYTE *)a9 != 0xFF )
    {
      if ( v22 > a5 )
        return 3221225485LL;
      v20 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v22 > (unsigned int)v20 )
        return 3221225485LL;
    }
    if ( *(_DWORD *)(a9 + 12) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v23 = *(_DWORD *)(a9 + 28);
    if ( v23 != -1 && v23 > 1 )
      return 3221225485LL;
  }
  if ( Buf2 )
  {
    v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v17 + 176))(Buf2);
    v27 = v24;
    v71 = v24;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v24 == 1 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a2, (char *)Buf2);
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
        {
          IppDereferenceLocalAddress(AddressOnInterface);
          AddressOnInterface = 0LL;
        }
        if ( AddressOnInterface )
        {
          v71 = *(_DWORD *)(AddressOnInterface + 24);
          IppDereferenceLocalAddress(AddressOnInterface);
        }
      }
    }
    if ( (*(int (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))(v17 + 176))(Buf2, v25, v26, v27) > 2
      || *(_DWORD *)(*((_QWORD *)a2 + 5) + 20LL) == 24 && INET_IS_ADDR_LOOPBACK(*(_WORD *)(v17 + 28), Buf2) )
    {
      return 3221225485LL;
    }
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(Buf2) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf2);
    }
    else
    {
      v28 = a2 + 600;
      v29 = (char *)*((_QWORD *)a2 + 75);
      if ( *((_QWORD *)a2 + 76) )
      {
        if ( v29 == v28 )
        {
LABEL_19:
          v29 = 0LL;
          v31 = TableInsertAsLeft;
        }
        else
        {
          v30 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v29 + 136, Buf2, v30) )
          {
            v29 = *(char **)v29;
            if ( v29 == v28 )
              goto LABEL_19;
          }
          v31 = TableFoundNode;
          v28 = v29;
        }
        NodeOrParent = v28;
        SearchResult = v31;
      }
      else
      {
        v55 = (char *)RtlLookupElementGenericTableFullAvl(
                        *((PRTL_AVL_TABLE *)a2 + 75),
                        &Buf2[-7].u.Word[4],
                        &NodeOrParent,
                        &SearchResult);
        if ( v55 )
          v29 = v55 - 32;
        else
          v29 = 0LL;
      }
      if ( v29 )
        goto LABEL_105;
      v32 = a2 + 648;
      v29 = (char *)*((_QWORD *)a2 + 81);
      if ( *((_QWORD *)a2 + 82) )
      {
        if ( v29 == v32 )
        {
LABEL_24:
          v29 = 0LL;
          v33 = TableInsertAsLeft;
        }
        else
        {
          v57 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v29 + 32, Buf2, v57) )
          {
            v29 = *(char **)v29;
            if ( v29 == v32 )
              goto LABEL_24;
          }
          v33 = TableFoundNode;
          v32 = v29;
        }
        v85 = v32;
        v77 = v33;
      }
      else
      {
        v56 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a2 + 81), Buf2, &v85, &v77);
        v29 = v56 ? v56 - 32 : 0LL;
      }
      if ( v29 )
        goto LABEL_105;
      v34 = a2 + 624;
      v29 = (char *)*((_QWORD *)a2 + 78);
      if ( *((_QWORD *)a2 + 79) )
      {
        if ( v29 == v34 )
        {
LABEL_29:
          v29 = 0LL;
          v35 = TableInsertAsLeft;
        }
        else
        {
          v59 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v29 + 32, Buf2, v59) )
          {
            v29 = *(char **)v29;
            if ( v29 == v34 )
              goto LABEL_29;
          }
          v35 = TableFoundNode;
          v34 = v29;
        }
        v86 = v34;
        v78 = v35;
      }
      else
      {
        v58 = (char *)RtlLookupElementGenericTableFullAvl(*((PRTL_AVL_TABLE *)a2 + 78), Buf2, &v86, &v78);
        v29 = v58 ? v58 - 32 : 0LL;
      }
      if ( v29 )
LABEL_105:
        CarAcquireCacheAwareReference(*((_QWORD *)v29 - 5), 1LL);
      else
        MulticastAddressOnInterfaceUnderLock = 0LL;
    }
    if ( !MulticastAddressOnInterfaceUnderLock )
      goto LABEL_34;
    if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
      && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      MulticastAddressOnInterfaceUnderLock = 0LL;
    }
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      Src = 0LL;
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    }
    else
    {
LABEL_34:
      v37 = v71;
      Src = (void *)(-(__int64)(v71 != 0) & (unsigned __int64)Buf2);
      if ( Src )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2 + 36, &LockHandle);
        while ( *((_DWORD *)a2 + 74) )
          ;
        v38 = *(_QWORD *)a2;
        if ( v71 == 2 )
          v37 = 1;
        v39 = *((_QWORD *)a2 + 42);
        v71 = v37;
        v40 = *(_QWORD *)(v38 + 40);
        v87 = v39;
        v41 = (_RTL_DYNAMIC_HASH_TABLE *)(v39 + 16);
        v79 = *(unsigned __int16 *)(*(_QWORD *)(v40 + 16) + 6LL);
        v42 = RtlCompute37Hash((unsigned int)g_37HashSeed, Src, v79);
        v43 = RtlCompute37Hash(v42, a2 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(v39 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v39 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v92);
          _InterlockedAdd((volatile signed __int32 *)(v39 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v39 + 16), v43, &Context);
        if ( NextEntryHashTable )
        {
          v45 = v79;
          v46 = v80;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( (_BYTE *)NextEntryHashTable[-2].Signature == a2
              && (!v46 || p_Blink[2] == v46)
              && !memcmp(p_Blink + 26, Src, v45)
              && (!v15 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v15 + 64)) )
            {
              v15 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v41, &Context);
          }
          while ( NextEntryHashTable );
          v13 = v74;
          v39 = v87;
          if ( v15 )
          {
            if ( *(_DWORD *)(v15 + 4) == 1 )
            {
              v60 = *(_BYTE *)(v15 + 69);
              if ( (v60 & 1) == 0 && (v60 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)a2 + 77);
                _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 42) + 56LL));
                if ( *((_DWORD *)a2 + 77) < v74 )
                  *((_DWORD *)a2 + 77) &= v74;
                v61 = *((_QWORD *)a2 + 42);
                if ( *(_DWORD *)(v61 + 56) < v13 )
                  *(_DWORD *)(v61 + 56) &= v13;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v15 + 4), 1u);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 8));
        if ( !v15 )
          v15 = IppCreateAndInitializeNeighbor(a2, v80, Src, v71);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !v15 )
        {
          LODWORD(v48) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v48 + *(_QWORD *)(v72 + 18208) + 168);
          return 3221225626LL;
        }
      }
    }
    v21 = a9;
    v17 = v72;
    v12 = *(_QWORD *)v75;
    v69 = 0;
  }
  else
  {
    v69 = a11 != 0;
  }
  if ( v21 )
  {
    if ( !Src )
    {
      v49 = *(_DWORD *)(v21 + 28);
      if ( v49 == -1 || !v49 )
        goto LABEL_60;
      return 3221225485LL;
    }
    if ( (unsigned __int8)(*(_BYTE *)(v21 + 26) - 1) <= 0xFDu )
      return 3221225485LL;
  }
LABEL_60:
  LOBYTE(v21) = a7;
  LOBYTE(v20) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v17 + 184))(
    v82,
    v20,
    v88,
    v21,
    v94,
    &v70);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v94, v70, 0LL, &v89);
  v50 = v89;
  if ( !v89 )
    goto LABEL_153;
  *(_QWORD *)v81 = v89;
  v51 = v89;
  while ( a2 != (_BYTE *)-16LL && *((_QWORD *)a2 + 2) != *(_QWORD *)(*(_QWORD *)(v51 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v51 + 160), *(unsigned __int16 *)(*(_QWORD *)(v72 + 16) + 6LL)) )
  {
    v51 = *(_QWORD *)(v51 + 8) - 8LL;
    if ( v51 == v50 )
    {
      v51 = 0LL;
      break;
    }
  }
  if ( !v51 )
  {
LABEL_153:
    if ( v73 )
    {
      if ( v73 <= 0 )
        goto LABEL_152;
      if ( v73 <= 2 )
      {
LABEL_158:
        if ( a8 != 3 || *((_DWORD *)a2 + 129) < 0x64u )
        {
          v64 = v90;
          if ( !v69 )
            v64 = v15;
          UnicastRoute = IppCreateUnicastRoute(v75[0], (int)v94, v70, v81[0], (__int64)a2, v69, v64, Src);
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v72 + 17626) )
            {
              if ( a8 == 3 && ++*((_DWORD *)a2 + 129) == 100 )
              {
                ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                v67 = ErrorLogEntry;
                if ( ErrorLogEntry )
                {
                  memset(ErrorLogEntry, 0, 0x30uLL);
                  v67[3] = -2147479443;
                  IoWriteErrorLogEntry(v67);
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v68 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = v68 / 0x2710 / 0x1F4;
            *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v69 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v94, v70, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v83 = UnicastRoute;
            if ( (dword_1C01E9F14 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v75, UnicastRoute);
          }
          else
          {
            v63 = IppRouteTrace(
                    3,
                    (unsigned int)"Failed to allocate route",
                    *(_QWORD *)(*(_QWORD *)v75 + 40LL),
                    v82,
                    a5,
                    (__int64)a2,
                    (__int64)Src);
            LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
            v13 = -1073741670;
            ++*(_DWORD *)(192 * v63 + *(_QWORD *)(v72 + 18208) + 168);
          }
          goto LABEL_75;
        }
        return 3221225626LL;
      }
      if ( v73 != 3 )
      {
        if ( v73 == 6 )
          goto LABEL_158;
LABEL_152:
        v13 = -1073741811;
        goto LABEL_75;
      }
    }
    v13 = -1073741275;
    goto LABEL_75;
  }
  if ( !v73 )
    goto LABEL_71;
  if ( v73 == 1 )
  {
    v13 = -1073741270;
    goto LABEL_75;
  }
  if ( v73 <= 1 )
    goto LABEL_145;
  if ( v73 <= 3 )
    goto LABEL_71;
  if ( v73 != 6 || (v62 = *(_DWORD *)(v51 + 36)) == 0 )
  {
LABEL_145:
    v13 = -1073741811;
    goto LABEL_75;
  }
  *(_DWORD *)(v51 + 36) = v62 + 1;
LABEL_71:
  if ( *(_BYTE *)(v51 + 141) )
  {
    v13 = -1073741790;
  }
  else
  {
    if ( a8 == 3 && *(_DWORD *)(v51 + 40) != 3 && ((int *)v72 == &Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
      goto LABEL_152;
    _InterlockedAdd((volatile signed __int32 *)(v51 + 32), 1u);
    *v83 = v51;
  }
LABEL_75:
  if ( v15 )
  {
    v52 = *(_DWORD *)(v15 + 4);
    if ( v52 == 2 )
    {
      v52 = 2;
      if ( (*(_BYTE *)(v15 + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 336LL) + 56LL), 1u);
        v52 = *(_DWORD *)(v15 + 4);
      }
    }
    if ( v52 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v15);
  }
  return (unsigned int)v13;
}
