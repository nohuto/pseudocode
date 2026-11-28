/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0020848
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00BB4FC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A98B0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0097204 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00BA2D8 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C00C7B10 (IppCreateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C017CDC0 (IppLogRouteChangeEvents.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01868D8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        IN6_ADDR *Buf1,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r13
  int v13; // edi
  __int64 v15; // r14
  IN6_ADDR *Src; // r15
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64); // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned __int8 v22; // r8
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // r12
  __int64 v26; // rbx
  int v27; // ecx
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  char *v35; // r12
  char *v36; // rbx
  size_t v37; // r13
  TABLE_SEARCH_RESULT v38; // eax
  char *v39; // r12
  TABLE_SEARCH_RESULT v40; // eax
  char *v41; // r12
  TABLE_SEARCH_RESULT v42; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  int v44; // r12d
  __int64 v45; // rax
  __int64 v46; // r13
  __int64 v47; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v48; // r12
  unsigned int v49; // eax
  unsigned int v50; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v52; // di
  _LIST_ENTRY *v53; // r13
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 UnicastRoute; // rbx
  unsigned __int64 v58; // rcx
  size_t v59; // r13
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v61; // al
  char *v62; // rax
  char *v63; // rax
  char *v64; // rax
  size_t v65; // r13
  char v66; // al
  __int64 v67; // rax
  int v68; // eax
  __int64 v69; // rdx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v71; // rsi
  bool v72; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v73; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v74; // [rsp+48h] [rbp-B8h]
  __int64 v75; // [rsp+50h] [rbp-B0h]
  int v76; // [rsp+58h] [rbp-A8h]
  int v77; // [rsp+5Ch] [rbp-A4h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v79; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v80; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v81; // [rsp+6Ch] [rbp-94h]
  int v82[2]; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY *v83; // [rsp+78h] [rbp-88h]
  int v84[2]; // [rsp+80h] [rbp-80h]
  __int64 *v85; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v87; // [rsp+98h] [rbp-68h] BYREF
  PVOID v88; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  __int64 v91; // [rsp+B8h] [rbp-48h]
  __int64 v92; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v93; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  int v97[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = 0;
  v15 = 0LL;
  Src = Buf1;
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  *(_QWORD *)v84 = 0LL;
  v90 = a6;
  v76 = a1;
  v85 = a12;
  v18 = *(__int64 (__fastcall **)(__int64))(v17 + 160);
  v91 = a4;
  v83 = a3;
  v93 = a11;
  *(_QWORD *)v82 = v12;
  v75 = v17;
  v77 = 0;
  v19 = v18(a4);
  if ( v19 == 1 && (*(_BYTE *)(a2 + 402) & 2) != 0 || v19 == 3 && (*(_BYTE *)(a2 + 402) & 1) != 0 )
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
  if ( Buf1 )
  {
    v29 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v17 + 160))(Buf1);
    v32 = v29;
    v74 = v29;
    if ( *(char **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v29 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf1);
      if ( AddressOnInterfaceUnderLock )
      {
        v74 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))(v17 + 160))(Buf1, v30, v31, v32) > 2 )
      return 3221225485LL;
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) == 24 )
    {
      if ( *(_WORD *)(v17 + 28) == 23 )
      {
        v61 = IN6_IS_ADDR_LOOPBACK(Buf1);
      }
      else
      {
        if ( Buf1->u.Byte[0] == 127 )
          return 3221225485LL;
        v61 = 0;
      }
      if ( v61 )
        return 3221225485LL;
    }
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 160LL))(Buf1) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf1);
    }
    else
    {
      v35 = (char *)(a2 + 600);
      v36 = *(char **)(a2 + 600);
      if ( *(_QWORD *)(a2 + 608) )
      {
        if ( v36 == v35 )
        {
LABEL_44:
          v36 = 0LL;
          v38 = TableInsertAsLeft;
        }
        else
        {
          v37 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v36 + 136, Buf1, v37) )
          {
            v36 = *(char **)v36;
            if ( v36 == v35 )
              goto LABEL_44;
          }
          v38 = TableFoundNode;
          v35 = v36;
        }
        NodeOrParent = v35;
        SearchResult = v38;
      }
      else
      {
        v62 = (char *)RtlLookupElementGenericTableFullAvl(
                        *(PRTL_AVL_TABLE *)(a2 + 600),
                        &Buf1[-7].u.Word[4],
                        &NodeOrParent,
                        &SearchResult);
        if ( v62 )
          v36 = v62 - 32;
        else
          v36 = 0LL;
      }
      if ( v36 )
        goto LABEL_131;
      v39 = (char *)(a2 + 648);
      v36 = *(char **)(a2 + 648);
      if ( *(_QWORD *)(a2 + 656) )
      {
        if ( v36 == v39 )
        {
LABEL_49:
          v36 = 0LL;
          v40 = TableInsertAsLeft;
        }
        else
        {
          v59 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v36 + 32, Buf1, v59) )
          {
            v36 = *(char **)v36;
            if ( v36 == v39 )
              goto LABEL_49;
          }
          v40 = TableFoundNode;
          v39 = v36;
        }
        v87 = v39;
        v79 = v40;
      }
      else
      {
        v63 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(a2 + 648), Buf1, &v87, &v79);
        v36 = v63 ? v63 - 32 : 0LL;
      }
      if ( v36 )
        goto LABEL_131;
      v41 = (char *)(a2 + 624);
      v36 = *(char **)(a2 + 624);
      if ( *(_QWORD *)(a2 + 632) )
      {
        if ( v36 == v41 )
        {
LABEL_54:
          v36 = 0LL;
          v42 = TableInsertAsLeft;
        }
        else
        {
          v65 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v36 + 32, Buf1, v65) )
          {
            v36 = *(char **)v36;
            if ( v36 == v41 )
              goto LABEL_54;
          }
          v42 = TableFoundNode;
          v41 = v36;
        }
        v88 = v41;
        v80 = v42;
      }
      else
      {
        v64 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(a2 + 624), Buf1, &v88, &v80);
        v36 = v64 ? v64 - 32 : 0LL;
      }
      if ( v36 )
LABEL_131:
        CarAcquireCacheAwareReference(*((_QWORD *)v36 - 5), 1LL, v33, v34);
      else
        MulticastAddressOnInterfaceUnderLock = 0LL;
    }
    if ( !MulticastAddressOnInterfaceUnderLock )
      goto LABEL_59;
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
LABEL_59:
      v44 = v74;
      Src = (IN6_ADDR *)(-(__int64)(v74 != 0) & (unsigned __int64)Buf1);
      if ( Src )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
        while ( *(_DWORD *)(a2 + 296) )
          ;
        v45 = *(_QWORD *)a2;
        if ( v74 == 2 )
          v44 = 1;
        Context.Signature = 0LL;
        v46 = *(_QWORD *)(a2 + 336);
        v47 = *(_QWORD *)(v45 + 40);
        v74 = v44;
        v89 = v46;
        v48 = (_RTL_DYNAMIC_HASH_TABLE *)(v46 + 16);
        v81 = *(unsigned __int16 *)(*(_QWORD *)(v47 + 16) + 6LL);
        v49 = RtlCompute37Hash((unsigned int)g_37HashSeed, Src, v81);
        v50 = RtlCompute37Hash(v49, a2 + 8, 4LL) | 0x80000000;
        memset(&v94, 0, sizeof(v94));
        *(_OWORD *)&Context.ChainHead = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(v46 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v94);
          _InterlockedAdd((volatile signed __int32 *)(v46 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v46 + 16), v50, &Context);
        if ( NextEntryHashTable )
        {
          v52 = v81;
          v53 = v83;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( NextEntryHashTable[-2].Signature == a2
              && (!v53 || p_Blink[2] == v53)
              && !memcmp(p_Blink + 17, Src, v52)
              && (!v15 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v15 + 64)) )
            {
              v15 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v48, &Context);
          }
          while ( NextEntryHashTable );
          v13 = v77;
          v46 = v89;
          if ( v15 )
          {
            if ( *(_DWORD *)(v15 + 4) == 1 )
            {
              v66 = *(_BYTE *)(v15 + 69);
              if ( (v66 & 1) == 0 && (v66 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(a2 + 308));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 336) + 56LL));
                if ( *(_DWORD *)(a2 + 308) < v77 )
                  *(_DWORD *)(a2 + 308) &= v77;
                v67 = *(_QWORD *)(a2 + 336);
                if ( *(_DWORD *)(v67 + 56) < v13 )
                  *(_DWORD *)(v67 + 56) &= v13;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v15 + 4), 1u);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
        if ( !v15 )
          v15 = IppCreateAndInitializeNeighbor(a2, v83, Src, v74);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !v15 )
        {
          LODWORD(v55) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v55 + *(_QWORD *)(v75 + 18216) + 168);
          return 3221225626LL;
        }
      }
    }
    v21 = a9;
    v17 = v75;
    v12 = *(_QWORD *)v82;
    v72 = 0;
  }
  else
  {
    v72 = a11 != 0;
  }
  if ( !v21 )
    goto LABEL_14;
  if ( Src )
  {
    if ( (unsigned __int8)(*(_BYTE *)(v21 + 26) - 1) > 0xFDu )
      goto LABEL_14;
    return 3221225485LL;
  }
  v24 = *(_DWORD *)(v21 + 28);
  if ( v24 != -1 && v24 )
    return 3221225485LL;
LABEL_14:
  LOBYTE(v21) = a7;
  LOBYTE(v20) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v17 + 168))(
    v91,
    v20,
    v90,
    v21,
    v97,
    &v73);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v97, v73, 0LL, &v92);
  v25 = v92;
  if ( !v92 )
    goto LABEL_84;
  *(_QWORD *)v84 = v92;
  v26 = v92;
  while ( a2 != -16 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(*(_QWORD *)(v26 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v26 + 160), *(unsigned __int16 *)(*(_QWORD *)(v75 + 16) + 6LL)) )
  {
    v26 = *(_QWORD *)(v26 + 8) - 8LL;
    if ( v26 == v25 )
    {
      v26 = 0LL;
      break;
    }
  }
  if ( !v26 )
  {
LABEL_84:
    if ( v76 )
    {
      if ( v76 <= 0 )
        goto LABEL_171;
      if ( v76 <= 2 )
      {
LABEL_87:
        if ( a8 != 3 || *(_DWORD *)(a2 + 516) < 0x64u )
        {
          v56 = v93;
          if ( !v72 )
            v56 = v15;
          UnicastRoute = IppCreateUnicastRoute(v82[0], (int)v97, v73, v84[0], a2, v72, v56, Src);
          if ( UnicastRoute )
          {
            if ( a8 == 3 )
            {
              if ( *(_BYTE *)(v75 + 17618) )
              {
                if ( ++*(_DWORD *)(a2 + 516) == 100 )
                {
                  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                  v71 = ErrorLogEntry;
                  if ( ErrorLogEntry )
                  {
                    memset(ErrorLogEntry, 0, 0x30uLL);
                    v71[3] = -2147479443;
                    IoWriteErrorLogEntry(v71);
                  }
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v58 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = v58 / 0x2710 / 0x1F4;
            *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v72 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v97, v73, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v85 = UnicastRoute;
            if ( (byte_1C020ACB4 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v82, UnicastRoute);
          }
          else
          {
            v13 = -1073741670;
            v69 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v69 + *(_QWORD *)(v75 + 18216) + 168);
          }
          goto LABEL_29;
        }
        return 3221225626LL;
      }
      if ( v76 != 3 )
      {
        if ( v76 == 6 )
          goto LABEL_87;
LABEL_171:
        v13 = -1073741811;
        goto LABEL_29;
      }
    }
    v13 = -1073741275;
    goto LABEL_29;
  }
  if ( !v76 )
    goto LABEL_25;
  if ( v76 == 1 )
  {
    v13 = -1073741270;
    goto LABEL_29;
  }
  if ( v76 <= 1 )
    goto LABEL_164;
  if ( v76 <= 3 )
    goto LABEL_25;
  if ( v76 != 6 || (v68 = *(_DWORD *)(v26 + 36)) == 0 )
  {
LABEL_164:
    v13 = -1073741811;
    goto LABEL_29;
  }
  *(_DWORD *)(v26 + 36) = v68 + 1;
LABEL_25:
  if ( *(_BYTE *)(v26 + 141) )
  {
    v13 = -1073741790;
  }
  else
  {
    if ( a8 == 3 && *(_DWORD *)(v26 + 40) != 3 && ((char *)v75 == &Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
      goto LABEL_171;
    _InterlockedAdd((volatile signed __int32 *)(v26 + 32), 1u);
    *v85 = v26;
  }
LABEL_29:
  if ( v15 )
  {
    v27 = *(_DWORD *)(v15 + 4);
    if ( v27 == 2 )
    {
      v27 = 2;
      if ( (*(_BYTE *)(v15 + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 8) + 308LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 336LL) + 56LL), 1u);
        v27 = *(_DWORD *)(v15 + 4);
      }
    }
    if ( v27 <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v15);
  }
  return (unsigned int)v13;
}
