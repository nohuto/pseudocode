/*
 * XREFs of IppJoinPath @ 0x1C0079A10
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C00799F0 (IpNlpJoinPath.c)
 *     IppCreateMulticastSessionState @ 0x1C00A0E54 (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C007AD50 (IppParseAncillaryDataForSourceAndInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A2C00 (IppFindAddressOnInterfaceEx.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppLogSourceConstraint @ 0x1C017BDE8 (IppLogSourceConstraint.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01850F8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // ecx
  volatile signed __int32 *v6; // r15
  volatile signed __int32 *v7; // r13
  int v8; // r12d
  __int64 v9; // rdx
  __int64 AddressOnInterface; // rsi
  __int64 v12; // rax
  __int64 *v13; // r14
  _WORD *v14; // rdx
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // r12
  __int64 v20; // rax
  int v21; // ecx
  int v22; // ebx
  _WORD *v23; // r9
  bool v24; // dl
  int v25; // ecx
  __int64 v26; // rbx
  const IN6_ADDR *v27; // rsi
  __int64 v28; // rcx
  unsigned int v29; // ebx
  __int64 (__fastcall *v30)(const IN6_ADDR *); // rax
  int v31; // eax
  volatile signed __int32 v32; // eax
  volatile signed __int32 *v33; // rax
  volatile signed __int32 *v34; // rcx
  __int64 v35; // r8
  volatile signed __int32 *v36; // rdx
  unsigned int v37; // eax
  volatile signed __int32 *v38; // rsi
  unsigned __int16 v39; // cx
  _RTL_AVL_TABLE *v40; // rax
  PRTL_AVL_TABLE Parent; // rsi
  size_t v42; // rdx
  TABLE_SEARCH_RESULT v43; // ecx
  size_t v44; // rdx
  _RTL_AVL_TABLE **v45; // rax
  bool v46; // zf
  _RTL_AVL_TABLE *v47; // rcx
  _RTL_AVL_TABLE **v48; // rcx
  TABLE_SEARCH_RESULT v49; // edx
  char *v50; // r9
  char *v51; // rdx
  __int64 v52; // rax
  PRTL_AVL_TABLE *v53; // rsi
  unsigned __int16 v54; // cx
  PRTL_AVL_TABLE v55; // rax
  char *v56; // rax
  TABLE_SEARCH_RESULT v57; // ecx
  KIRQL v58; // cl
  volatile signed __int32 *v59; // r9
  __int64 v60; // r8
  KIRQL v61; // cl
  __int64 v62; // r8
  int v63; // ebx
  volatile signed __int32 *v64; // rax
  int ThreadObjectCompartmentId; // r14d
  _QWORD **v66; // rcx
  _QWORD *v67; // rax
  __int64 v68; // rax
  int v69; // eax
  int v70; // edx
  __int64 v71; // rcx
  char *v72; // rax
  char *v73; // rax
  char *v74; // rax
  size_t v75; // rdx
  __int64 v76; // r8
  __int64 v77; // [rsp+30h] [rbp-D0h]
  _RTL_AVL_TABLE *v78; // [rsp+38h] [rbp-C8h]
  _RTL_AVL_TABLE **v79; // [rsp+38h] [rbp-C8h]
  _QWORD *p_Parent; // [rsp+38h] [rbp-C8h]
  char *Buf2; // [rsp+40h] [rbp-C0h]
  __int64 v82; // [rsp+48h] [rbp-B8h] BYREF
  size_t v83; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v84; // [rsp+58h] [rbp-A8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v86; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v87; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v88; // [rsp+6Ch] [rbp-94h]
  volatile signed __int32 *v89; // [rsp+70h] [rbp-90h]
  size_t v90; // [rsp+78h] [rbp-88h]
  volatile signed __int32 **v91; // [rsp+80h] [rbp-80h]
  __int64 v92; // [rsp+88h] [rbp-78h] BYREF
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v94; // [rsp+98h] [rbp-68h] BYREF
  PVOID v95; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  KIRQL v100; // [rsp+158h] [rbp+58h] BYREF
  IN6_ADDR *v101; // [rsp+160h] [rbp+60h]
  _WORD *v102; // [rsp+168h] [rbp+68h]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v92 = 0LL;
  v6 = 0LL;
  v82 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 84) = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    return 0LL;
  }
  if ( (byte_1C0206F35 & 2) != 0 )
  {
    LOBYTE(v4) = *(_QWORD *)(a2 + 72) != 0LL;
    v70 = v4 | 4;
    if ( !*(_QWORD *)(a2 + 40) )
      v70 = v4;
    v8 = v70 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
      v8 = v70;
    if ( *(_DWORD *)(a2 + 48) )
      v8 |= 8u;
  }
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  v12 = a2 + 72;
  if ( AddressOnInterface )
  {
    v13 = *(__int64 **)(AddressOnInterface + 8);
    v77 = *v13;
    goto LABEL_6;
  }
  v6 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v6 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LOBYTE(v101) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19840), &v96);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v66 = (_QWORD **)(*(_QWORD *)(a1 + 19832)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19828) - 1)));
    v67 = *v66;
    if ( *v66 == v66 )
    {
LABEL_170:
      v6 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = (volatile signed __int32 *)(v67 - 6);
        if ( *((_DWORD *)v67 - 12) == ThreadObjectCompartmentId )
          break;
        v67 = (_QWORD *)*v67;
        if ( v67 == v66 )
          goto LABEL_170;
      }
      _InterlockedIncrement(v6 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19848));
    KeLowerIrql((KIRQL)v101);
    v12 = a2 + 72;
  }
  v77 = (__int64)v6;
  if ( !v6 )
    return 3221225485LL;
  v23 = *(_WORD **)(a2 + 88);
  v13 = *(__int64 **)(a2 + 40);
  v102 = v23;
  v24 = !*(_DWORD *)(a2 + 48) && !v13;
  v25 = *(_DWORD *)(a2 + 24);
  LOBYTE(v101) = v24;
  if ( v25 && (v24 || !v23) )
  {
    v22 = IppParseAncillaryDataForSourceAndInterface(
            (_DWORD)v6,
            v25,
            *(_QWORD *)(a2 + 32),
            (int)a2 + 40,
            v12,
            (__int64)&v82);
    if ( v22 < 0 )
      goto LABEL_28;
    AddressOnInterface = v82;
    if ( (byte_1C0206F35 & 2) != 0 && ((_BYTE)v101 && *(_DWORD *)(a2 + 48) || !v102 && *(_QWORD *)(a2 + 88) || v82) )
      v8 |= 0x10u;
  }
  v26 = *(_QWORD *)(a2 + 16);
  if ( !v26 )
  {
LABEL_142:
    if ( v13 )
      goto LABEL_49;
    goto LABEL_48;
  }
  if ( v13 )
    goto LABEL_49;
  if ( !*(_DWORD *)(a2 + 48) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v6 + 5) + 168LL))(*(_QWORD *)(a2 + 64)) == 3 )
    {
      if ( !*(_QWORD *)(v26 + 8) )
        goto LABEL_48;
      RtlAcquireReadLock((volatile signed __int32 *)(v26 + 112), &v100);
      v71 = *(_QWORD *)(v26 + 8);
      if ( !v71 )
        goto LABEL_141;
      if ( (*(_BYTE *)(v71 + 402) & 1) != 0 )
        goto LABEL_141;
      v7 = *(volatile signed __int32 **)(v26 + 8);
      v13 = (__int64 *)v7;
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 144));
      if ( (byte_1C0206F35 & 2) == 0 )
        goto LABEL_141;
    }
    else
    {
      if ( !*(_QWORD *)(v26 + 16) )
        goto LABEL_48;
      v100 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v26 + 112));
      v68 = *(_QWORD *)(v26 + 16);
      if ( !v68 )
        goto LABEL_141;
      v7 = *(volatile signed __int32 **)(v26 + 16);
      v13 = (__int64 *)v7;
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 144));
      if ( (byte_1C0206F35 & 2) == 0 )
        goto LABEL_141;
    }
    v8 |= 0x20u;
LABEL_141:
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 120));
    KeLowerIrql(v100);
    goto LABEL_142;
  }
LABEL_48:
  if ( *(_DWORD *)(a2 + 48) )
  {
    v7 = *(volatile signed __int32 **)(a2 + 40);
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 36);
    }
    else
    {
      v63 = *(_DWORD *)(a2 + 48);
      if ( v63 )
      {
        LOBYTE(v101) = KfRaiseIrql(2u);
        _InterlockedIncrement(v6 + 38);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
        {
          _InterlockedDecrement(v6 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v97);
          _InterlockedIncrement(v6 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
        }
        v64 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
        if ( v64 == v6 + 40 )
        {
LABEL_186:
          v7 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v7 = v64 - 42;
            if ( *((_DWORD *)v64 - 40) == v63 )
              break;
            v64 = *(volatile signed __int32 **)v64;
            if ( v64 == v6 + 40 )
              goto LABEL_186;
          }
          _InterlockedIncrement(v7 + 36);
        }
        _InterlockedDecrement(v6 + 38);
        KeLowerIrql((KIRQL)v101);
      }
      else
      {
        v7 = 0LL;
      }
    }
    v13 = (__int64 *)v7;
    if ( !v7 )
    {
      v22 = -1073741811;
      goto LABEL_27;
    }
  }
LABEL_49:
  if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
    goto LABEL_6;
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  if ( !AddressOnInterface )
  {
    v27 = *(const IN6_ADDR **)(a2 + 88);
    if ( v27 )
    {
      v28 = *((_QWORD *)v6 + 5);
      v29 = *(_DWORD *)(a2 + 80);
      LODWORD(v101) = v29 >> 28;
      v30 = *(__int64 (__fastcall **)(const IN6_ADDR *))(v28 + 160);
      v102 = (_WORD *)v28;
      v31 = v30(v27);
      if ( v29 >= 0x10000000 )
      {
        if ( (_DWORD)v101 != v31 )
          goto LABEL_189;
      }
      else
      {
        v29 = v29 & 0xFFFFFFF | (v31 << 28);
      }
      if ( (v29 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v29 & 0xFFFFFFF) == 0 )
        {
          v32 = *v6;
LABEL_58:
          v29 ^= (v29 ^ v32) & 0xFFFFFFF;
LABEL_59:
          AddressOnInterface = 0LL;
          Buf2 = *(char **)(a2 + 88);
          v84 = 0LL;
          LOBYTE(v102) = KfRaiseIrql(2u);
          _InterlockedIncrement(v6 + 38);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
          {
            _InterlockedDecrement(v6 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v98);
            _InterlockedIncrement(v6 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v98);
          }
          v33 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
          v91 = (volatile signed __int32 **)v33;
          if ( v33 != v6 + 40 )
          {
            v34 = v6 + 40;
            v35 = v29 & 0xFFFFFFF;
            v88 = v29 & 0xFFFFFFF;
            while ( 1 )
            {
              v36 = v33 - 42;
              v89 = v33 - 42;
              if ( !(_DWORD)v35 )
                break;
              v37 = v29 >> 28;
              if ( v29 >> 28 <= 1 )
              {
                if ( (_DWORD)v35 == *((_DWORD *)v36 + 2) )
                  break;
              }
              else
              {
                if ( v37 >= 0xE )
                  break;
                v34 = v6 + 40;
                if ( v29 == v36[v37 + 192] )
                  break;
              }
LABEL_92:
              v59 = v84;
LABEL_93:
              v33 = *v91;
              v91 = (volatile signed __int32 **)v33;
              if ( v33 == v34 )
              {
                if ( v59 )
                  AddressOnInterface = IppFindAddressOnInterfaceEx(v59, Buf2, v35);
                goto LABEL_101;
              }
            }
            if ( *(_DWORD *)(*((_QWORD *)v36 + 5) + 20LL) == 24 )
            {
              v59 = v36;
              v84 = v36;
              goto LABEL_93;
            }
            v38 = v36;
            LOBYTE(v101) = KfRaiseIrql(2u);
            _InterlockedIncrement(v38 + 98);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v38 + 48) )
            {
              _InterlockedDecrement(v38 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38 + 48, &LockHandle);
              _InterlockedIncrement(v38 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v38 + 40LL) + 168LL))(Buf2) == 3 )
            {
              AddressOnInterface = IppFindMulticastAddressOnInterfaceUnderLock(v38, Buf2);
              goto LABEL_90;
            }
            v39 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 40LL) + 16LL) + 6LL);
            v40 = (_RTL_AVL_TABLE *)(v38 + 150);
            v78 = (_RTL_AVL_TABLE *)(v38 + 150);
            if ( *((_QWORD *)v38 + 76) )
            {
              Parent = (PRTL_AVL_TABLE)v40->BalancedRoot.Parent;
              if ( (_RTL_AVL_TABLE *)v40->BalancedRoot.Parent == v40 )
              {
LABEL_75:
                Parent = 0LL;
                v43 = TableInsertAsLeft;
              }
              else
              {
                v42 = v39;
                v90 = v39;
                while ( memcmp(&Parent[1].WhichOrderedElement, Buf2, v42) )
                {
                  Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                  v40 = v78;
                  v42 = v90;
                  if ( Parent == v78 )
                    goto LABEL_75;
                }
                v43 = TableFoundNode;
                v40 = Parent;
              }
              NodeOrParent = v40;
              SearchResult = v43;
            }
            else
            {
              v72 = (char *)RtlLookupElementGenericTableFullAvl(
                              (PRTL_AVL_TABLE)v40->BalancedRoot.Parent,
                              Buf2 - 112,
                              &NodeOrParent,
                              &SearchResult);
              if ( !v72 )
                goto LABEL_79;
              Parent = (PRTL_AVL_TABLE)(v72 - 32);
            }
            if ( Parent )
            {
              v62 = *(_QWORD *)&Parent[-1].DeleteCount;
              AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v62
                                                + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v62 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 24), 2uLL);
              goto LABEL_90;
            }
            v38 = v89;
LABEL_79:
            LOWORD(v44) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 40LL) + 16LL) + 6LL);
            v45 = (_RTL_AVL_TABLE **)(v38 + 162);
            v46 = *((_QWORD *)v38 + 82) == 0LL;
            v47 = (_RTL_AVL_TABLE *)*((_QWORD *)v38 + 81);
            v90 = (size_t)(v38 + 162);
            if ( v46 )
            {
              v73 = (char *)RtlLookupElementGenericTableFullAvl(v47, Buf2, &v94, &v86);
              v51 = Buf2 - 32;
              v50 = Buf2;
              if ( !v73 )
                goto LABEL_84;
              v48 = (_RTL_AVL_TABLE **)(v73 - 32);
            }
            else
            {
              v79 = (_RTL_AVL_TABLE **)v47;
              if ( v47 == (_RTL_AVL_TABLE *)v45 )
              {
LABEL_81:
                v48 = 0LL;
                v49 = TableInsertAsLeft;
              }
              else
              {
                v44 = (unsigned __int16)v44;
                v83 = (unsigned __int16)v44;
                while ( 1 )
                {
                  v69 = memcmp(&v47->OrderedPointer, Buf2, v44);
                  v48 = v79;
                  if ( !v69 )
                    break;
                  v47 = *v79;
                  v45 = (_RTL_AVL_TABLE **)v90;
                  v44 = v83;
                  v79 = (_RTL_AVL_TABLE **)v47;
                  if ( v47 == (_RTL_AVL_TABLE *)v90 )
                    goto LABEL_81;
                }
                v49 = TableFoundNode;
                v45 = v79;
              }
              v50 = Buf2;
              v86 = v49;
              v94 = v45;
              v51 = Buf2 - 32;
            }
            if ( v48 )
            {
              AddressOnInterface = (__int64)(v48 - 9);
              CarAcquireCacheAwareReference(*(v48 - 5), 1LL);
              goto LABEL_90;
            }
LABEL_84:
            v52 = *(_QWORD *)v38;
            v53 = (PRTL_AVL_TABLE *)(v38 + 156);
            v54 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 40) + 16LL) + 6LL);
            if ( v53[1] )
            {
              v55 = *v53;
              p_Parent = *v53;
              if ( *v53 == (PRTL_AVL_TABLE)v53 )
              {
LABEL_86:
                v56 = 0LL;
                v57 = TableInsertAsLeft;
              }
              else
              {
                v75 = v54;
                v83 = v54;
                while ( 1 )
                {
                  v46 = memcmp(&v55->OrderedPointer, v50, v75) == 0;
                  v56 = (char *)p_Parent;
                  if ( v46 )
                    break;
                  v55 = (PRTL_AVL_TABLE)*p_Parent;
                  v75 = v83;
                  v50 = Buf2;
                  p_Parent = &v55->BalancedRoot.Parent;
                  if ( v55 == (PRTL_AVL_TABLE)v53 )
                    goto LABEL_86;
                }
                v57 = TableFoundNode;
                v53 = (PRTL_AVL_TABLE *)p_Parent;
              }
              v95 = v53;
              v87 = v57;
            }
            else
            {
              v74 = (char *)RtlLookupElementGenericTableFullAvl(*v53, v51 + 32, &v95, &v87);
              if ( !v74 )
              {
LABEL_89:
                AddressOnInterface = 0LL;
LABEL_90:
                v58 = (unsigned __int8)v101;
                _InterlockedDecrement(v89 + 98);
                KeLowerIrql(v58);
                if ( AddressOnInterface )
                  goto LABEL_101;
                v35 = v88;
                v34 = v6 + 40;
                goto LABEL_92;
              }
              v56 = v74 - 32;
            }
            if ( v56 )
            {
              AddressOnInterface = (__int64)(v56 - 72);
              CarAcquireCacheAwareReference(*((_QWORD *)v56 - 5), 1LL);
              goto LABEL_90;
            }
            goto LABEL_89;
          }
LABEL_101:
          v61 = (unsigned __int8)v102;
          _InterlockedDecrement(v6 + 38);
          KeLowerIrql(v61);
          if ( AddressOnInterface && *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
          {
            IppDereferenceLocalAddress(AddressOnInterface);
            AddressOnInterface = 0LL;
          }
          goto LABEL_105;
        }
      }
      else
      {
        if ( v102[14] == 23 )
        {
          if ( !IN6_IS_ADDR_LOOPBACK(v27) )
            goto LABEL_59;
        }
        else if ( v27->u.Byte[0] != 127 )
        {
          goto LABEL_59;
        }
        if ( (v29 & 0xFFFFFFF) == 0 )
        {
          v32 = *((_DWORD *)v6 + 7);
          goto LABEL_58;
        }
      }
    }
LABEL_189:
    v82 = 0LL;
    goto LABEL_106;
  }
  if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
    goto LABEL_189;
  CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
LABEL_105:
  v82 = AddressOnInterface;
  if ( !AddressOnInterface )
    goto LABEL_106;
LABEL_6:
  v14 = *(_WORD **)(a2 + 64);
  v15 = *(_DWORD *)(a2 + 56);
  LODWORD(v101) = v15 >> 28;
  v102 = v14;
  v83 = *(_QWORD *)(v77 + 40);
  v16 = (*(__int64 (__fastcall **)(_WORD *))(v83 + 160))(v14);
  if ( v15 >= 0x10000000 )
  {
    if ( (_DWORD)v101 != v16 )
      goto LABEL_106;
  }
  else
  {
    v15 = v15 & 0xFFFFFFF | (v16 << 28);
  }
  if ( (v15 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v83 + 28) == 23 )
    {
      if ( !*v102 && !v102[1] && !v102[2] && !v102[3] && !v102[4] && !v102[5] && !v102[6] && v102[7] == 256 )
        goto LABEL_154;
    }
    else if ( *(_BYTE *)v102 == 127 )
    {
LABEL_154:
      if ( (v15 & 0xFFFFFFF) != 0 )
        goto LABEL_106;
      v17 = v77;
      v15 ^= (v15 ^ *(_DWORD *)(v77 + 28)) & 0xFFFFFFF;
      goto LABEL_11;
    }
    v17 = v77;
    goto LABEL_11;
  }
  if ( (v15 & 0xFFFFFFF) != 0 )
    goto LABEL_106;
  v17 = v77;
  v15 ^= (v15 ^ *(_DWORD *)v77) & 0xFFFFFFF;
LABEL_11:
  if ( (byte_1C0206F35 & 2) != 0 )
  {
    if ( AddressOnInterface )
    {
      v76 = **(_QWORD **)(AddressOnInterface + 16);
    }
    else
    {
      if ( !v13 )
        goto LABEL_12;
      LODWORD(v76) = 0;
    }
    IppLogSourceConstraint(v17, *(_QWORD *)(a2 + 64), v76, (_DWORD)v13, v8);
    v17 = v77;
  }
LABEL_12:
  v18 = *(_QWORD *)(v17 + 40);
  v19 = v13;
  v101 = *(IN6_ADDR **)(a2 + 64);
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(v18 + 168))(v101) )
    goto LABEL_106;
  if ( AddressOnInterface )
  {
    if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
      goto LABEL_106;
    if ( v13 )
    {
      if ( v13 != *(__int64 **)(AddressOnInterface + 8) )
        goto LABEL_106;
    }
    else
    {
      v19 = *(__int64 **)(AddressOnInterface + 8);
    }
  }
  if ( v19 )
  {
    v20 = v15 >> 28;
    if ( (unsigned int)v20 <= 1 )
    {
      v21 = *((_DWORD *)v19 + 2);
    }
    else if ( (unsigned int)v20 < 0xE )
    {
      v21 = *((_DWORD *)v19 + v20 + 192) & 0xFFFFFFF;
    }
    else
    {
      v21 = *(_DWORD *)*v19;
    }
    if ( (v15 & 0xFFFFFFF) == 0 )
    {
      v15 ^= (v15 ^ v21) & 0xFFFFFFF;
      goto LABEL_23;
    }
    if ( (v15 & 0xFFFFFFF) != v21 )
    {
LABEL_106:
      v22 = -1073741305;
      goto LABEL_27;
    }
  }
LABEL_23:
  if ( AddressOnInterface )
    v13 = *(__int64 **)(AddressOnInterface + 8);
  v22 = IppFindOrCreatePath(v77, v101, v15, (__int64)v13, AddressOnInterface, &v92);
  if ( v22 == -1073741275 )
    v22 = -1073741252;
LABEL_27:
  if ( v7 )
  {
    if ( *((int *)v7 + 36) <= 0 )
      goto LABEL_230;
    if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
  }
LABEL_28:
  if ( v82 )
  {
    if ( *(_DWORD *)(v82 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v82);
    }
    else
    {
      v60 = *(_QWORD *)(v82 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v60
                                        + (unsigned int)(*(_DWORD *)(v60 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v60 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v82);
      }
    }
  }
  if ( !v6 )
    goto LABEL_30;
  if ( *((int *)v6 + 8) <= 0 )
LABEL_230:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v6 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v6 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
LABEL_30:
  if ( v22 >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v92;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)v22;
}
