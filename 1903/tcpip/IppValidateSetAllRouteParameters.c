/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0011068
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00B95BC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A9EB0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B8398 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C00C5460 (IppCreateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C017D3D0 (IppLogRouteChangeEvents.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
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
  char *v33; // r12
  char *v34; // rbx
  size_t v35; // r13
  TABLE_SEARCH_RESULT v36; // eax
  char *v37; // r12
  TABLE_SEARCH_RESULT v38; // eax
  char *v39; // r12
  TABLE_SEARCH_RESULT v40; // eax
  __int64 MulticastAddressOnInterfaceUnderLock; // r10
  int v42; // r12d
  __int64 v43; // rax
  __int64 v44; // r13
  __int64 v45; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v46; // r12
  unsigned int v47; // eax
  unsigned int v48; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v50; // di
  _LIST_ENTRY *v51; // r13
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 UnicastRoute; // rbx
  unsigned __int64 v56; // rcx
  size_t v57; // r13
  __int64 AddressOnInterfaceUnderLock; // rax
  BOOLEAN v59; // al
  char *v60; // rax
  char *v61; // rax
  char *v62; // rax
  size_t v63; // r13
  char v64; // al
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rdx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v69; // rsi
  bool v70; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v71; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  int v74; // [rsp+58h] [rbp-A8h]
  int v75; // [rsp+5Ch] [rbp-A4h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v77; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v78; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v79; // [rsp+6Ch] [rbp-94h]
  int v80[2]; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY *v81; // [rsp+78h] [rbp-88h]
  int v82[2]; // [rsp+80h] [rbp-80h]
  __int64 *v83; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v85; // [rsp+98h] [rbp-68h] BYREF
  PVOID v86; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-58h]
  __int64 v88; // [rsp+B0h] [rbp-50h]
  __int64 v89; // [rsp+B8h] [rbp-48h]
  __int64 v90; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  int v95[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = 0;
  v15 = 0LL;
  Src = Buf1;
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  *(_QWORD *)v82 = 0LL;
  v88 = a6;
  v74 = a1;
  v83 = a12;
  v18 = *(__int64 (__fastcall **)(__int64))(v17 + 160);
  v89 = a4;
  v81 = a3;
  v91 = a11;
  *(_QWORD *)v80 = v12;
  v73 = v17;
  v75 = 0;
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
    v72 = v29;
    if ( *(char **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v29 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf1);
      if ( AddressOnInterfaceUnderLock )
      {
        v72 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))(v17 + 160))(Buf1, v30, v31, v32) > 2 )
      return 3221225485LL;
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 20LL) == 24 )
    {
      if ( *(_WORD *)(v17 + 28) == 23 )
      {
        v59 = IN6_IS_ADDR_LOOPBACK(Buf1);
      }
      else
      {
        if ( Buf1->u.Byte[0] == 127 )
          return 3221225485LL;
        v59 = 0;
      }
      if ( v59 )
        return 3221225485LL;
    }
    if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 160LL))(Buf1) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf1);
    }
    else
    {
      v33 = (char *)(a2 + 600);
      v34 = *(char **)(a2 + 600);
      if ( *(_QWORD *)(a2 + 608) )
      {
        if ( v34 == v33 )
        {
LABEL_44:
          v34 = 0LL;
          v36 = TableInsertAsLeft;
        }
        else
        {
          v35 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v34 + 136, Buf1, v35) )
          {
            v34 = *(char **)v34;
            if ( v34 == v33 )
              goto LABEL_44;
          }
          v36 = TableFoundNode;
          v33 = v34;
        }
        NodeOrParent = v33;
        SearchResult = v36;
      }
      else
      {
        v60 = (char *)RtlLookupElementGenericTableFullAvl(
                        *(PRTL_AVL_TABLE *)(a2 + 600),
                        &Buf1[-7].u.Word[4],
                        &NodeOrParent,
                        &SearchResult);
        if ( v60 )
          v34 = v60 - 32;
        else
          v34 = 0LL;
      }
      if ( v34 )
        goto LABEL_131;
      v37 = (char *)(a2 + 648);
      v34 = *(char **)(a2 + 648);
      if ( *(_QWORD *)(a2 + 656) )
      {
        if ( v34 == v37 )
        {
LABEL_49:
          v34 = 0LL;
          v38 = TableInsertAsLeft;
        }
        else
        {
          v57 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v34 + 32, Buf1, v57) )
          {
            v34 = *(char **)v34;
            if ( v34 == v37 )
              goto LABEL_49;
          }
          v38 = TableFoundNode;
          v37 = v34;
        }
        v85 = v37;
        v77 = v38;
      }
      else
      {
        v61 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(a2 + 648), Buf1, &v85, &v77);
        v34 = v61 ? v61 - 32 : 0LL;
      }
      if ( v34 )
        goto LABEL_131;
      v39 = (char *)(a2 + 624);
      v34 = *(char **)(a2 + 624);
      if ( *(_QWORD *)(a2 + 632) )
      {
        if ( v34 == v39 )
        {
LABEL_54:
          v34 = 0LL;
          v40 = TableInsertAsLeft;
        }
        else
        {
          v63 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL);
          while ( memcmp(v34 + 32, Buf1, v63) )
          {
            v34 = *(char **)v34;
            if ( v34 == v39 )
              goto LABEL_54;
          }
          v40 = TableFoundNode;
          v39 = v34;
        }
        v86 = v39;
        v78 = v40;
      }
      else
      {
        v62 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)(a2 + 624), Buf1, &v86, &v78);
        v34 = v62 ? v62 - 32 : 0LL;
      }
      if ( v34 )
LABEL_131:
        CarAcquireCacheAwareReference(*((_QWORD *)v34 - 5), 1LL);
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
      v42 = v72;
      Src = (IN6_ADDR *)(-(__int64)(v72 != 0) & (unsigned __int64)Buf1);
      if ( Src )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 288), &LockHandle);
        while ( *(_DWORD *)(a2 + 296) )
          ;
        v43 = *(_QWORD *)a2;
        if ( v72 == 2 )
          v42 = 1;
        Context.Signature = 0LL;
        v44 = *(_QWORD *)(a2 + 336);
        v45 = *(_QWORD *)(v43 + 40);
        v72 = v42;
        v87 = v44;
        v46 = (_RTL_DYNAMIC_HASH_TABLE *)(v44 + 16);
        v79 = *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL);
        v47 = RtlCompute37Hash((unsigned int)g_37HashSeed, Src, v79);
        v48 = RtlCompute37Hash(v47, a2 + 8, 4LL) | 0x80000000;
        memset(&v92, 0, sizeof(v92));
        *(_OWORD *)&Context.ChainHead = 0LL;
        _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v92);
          _InterlockedAdd((volatile signed __int32 *)(v44 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), v48, &Context);
        if ( NextEntryHashTable )
        {
          v50 = v79;
          v51 = v81;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( NextEntryHashTable[-2].Signature == a2
              && (!v51 || p_Blink[2] == v51)
              && !memcmp(p_Blink + 17, Src, v50)
              && (!v15 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v15 + 64)) )
            {
              v15 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v46, &Context);
          }
          while ( NextEntryHashTable );
          v13 = v75;
          v44 = v87;
          if ( v15 )
          {
            if ( *(_DWORD *)(v15 + 4) == 1 )
            {
              v64 = *(_BYTE *)(v15 + 69);
              if ( (v64 & 1) == 0 && (v64 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(a2 + 308));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 336) + 56LL));
                if ( *(_DWORD *)(a2 + 308) < v75 )
                  *(_DWORD *)(a2 + 308) &= v75;
                v65 = *(_QWORD *)(a2 + 336);
                if ( *(_DWORD *)(v65 + 56) < v13 )
                  *(_DWORD *)(v65 + 56) &= v13;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v15 + 4), 1u);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
        if ( !v15 )
          v15 = IppCreateAndInitializeNeighbor(a2, v81, Src, v72);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !v15 )
        {
          LODWORD(v53) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v53 + *(_QWORD *)(v73 + 18216) + 168);
          return 3221225626LL;
        }
      }
    }
    v21 = a9;
    v17 = v73;
    v12 = *(_QWORD *)v80;
    v70 = 0;
  }
  else
  {
    v70 = a11 != 0;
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
    v89,
    v20,
    v88,
    v21,
    v95,
    &v71);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v95, v71, 0LL, &v90);
  v25 = v90;
  if ( !v90 )
    goto LABEL_84;
  *(_QWORD *)v82 = v90;
  v26 = v90;
  while ( a2 != -16 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(*(_QWORD *)(v26 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v26 + 160), *(unsigned __int16 *)(*(_QWORD *)(v73 + 16) + 6LL)) )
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
    if ( v74 )
    {
      if ( v74 <= 0 )
        goto LABEL_171;
      if ( v74 <= 2 )
      {
LABEL_87:
        if ( a8 != 3 || *(_DWORD *)(a2 + 516) < 0x64u )
        {
          v54 = v91;
          if ( !v70 )
            v54 = v15;
          UnicastRoute = IppCreateUnicastRoute(v80[0], (int)v95, v71, v82[0], a2, v70, v54, Src);
          if ( UnicastRoute )
          {
            if ( a8 == 3 )
            {
              if ( *(_BYTE *)(v73 + 17618) )
              {
                if ( ++*(_DWORD *)(a2 + 516) == 100 )
                {
                  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                  v69 = ErrorLogEntry;
                  if ( ErrorLogEntry )
                  {
                    memset(ErrorLogEntry, 0, 0x30uLL);
                    v69[3] = -2147479443;
                    IoWriteErrorLogEntry(v69);
                  }
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v56 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = v56 / 0x2710 / 0x1F4;
            *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v70 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v95, v71, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v83 = UnicastRoute;
            if ( (byte_1C020AC94 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v80, UnicastRoute);
          }
          else
          {
            v13 = -1073741670;
            v67 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v67 + *(_QWORD *)(v73 + 18216) + 168);
          }
          goto LABEL_29;
        }
        return 3221225626LL;
      }
      if ( v74 != 3 )
      {
        if ( v74 == 6 )
          goto LABEL_87;
LABEL_171:
        v13 = -1073741811;
        goto LABEL_29;
      }
    }
    v13 = -1073741275;
    goto LABEL_29;
  }
  if ( !v74 )
    goto LABEL_25;
  if ( v74 == 1 )
  {
    v13 = -1073741270;
    goto LABEL_29;
  }
  if ( v74 <= 1 )
    goto LABEL_164;
  if ( v74 <= 3 )
    goto LABEL_25;
  if ( v74 != 6 || (v66 = *(_DWORD *)(v26 + 36)) == 0 )
  {
LABEL_164:
    v13 = -1073741811;
    goto LABEL_29;
  }
  *(_DWORD *)(v26 + 36) = v66 + 1;
LABEL_25:
  if ( *(_BYTE *)(v26 + 141) )
  {
    v13 = -1073741790;
  }
  else
  {
    if ( a8 == 3 && *(_DWORD *)(v26 + 40) != 3 && ((char *)v73 == &Ipv4Global || a9 && *(_DWORD *)(a9 + 4)) )
      goto LABEL_171;
    _InterlockedAdd((volatile signed __int32 *)(v26 + 32), 1u);
    *v83 = v26;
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
