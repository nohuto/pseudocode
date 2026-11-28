/*
 * XREFs of TcpEnumerateConnections @ 0x1C009F10C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009EFDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 *     Ipv6UnicastAddressScope @ 0x1C00A0474 (Ipv6UnicastAddressScope.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // r15
  __int64 v8; // r12
  KIRQL v9; // di
  __int64 v10; // r13
  __int64 v11; // r8
  bool v12; // cf
  unsigned __int16 v13; // ax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbx
  __int64 v16; // r8
  PRTL_DYNAMIC_HASH_TABLE *v18; // rsi
  PKSPIN_LOCK v19; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  __int64 p_Blink; // rbx
  KIRQL v22; // di
  __int64 v23; // r9
  __int16 v24; // r10
  __int64 v25; // rdx
  int v26; // eax
  __int128 *v27; // r11
  __int64 v28; // r8
  _OWORD *v29; // rdx
  __int128 v30; // xmm0
  char v31; // al
  __int128 *v32; // rcx
  int v33; // ecx
  PKSPIN_LOCK v34; // rbx
  __int64 v35; // rcx
  __int16 v36; // r9
  int v37; // eax
  __int128 *v38; // r10
  __int64 v39; // r8
  __int64 v40; // rdx
  __int128 v41; // xmm0
  char v42; // al
  __int128 *v43; // rcx
  int v44; // ecx
  PKSPIN_LOCK v45; // rbx
  KIRQL v46; // r12
  _LIST_ENTRY *v47; // rdx
  __int64 v48; // r9
  __int16 v49; // r8
  _LIST_ENTRY *Flink; // rax
  int Blink; // r11d
  IN6_ADDR *v52; // rcx
  __int64 v53; // r10
  IN6_ADDR *v54; // rdi
  IN6_ADDR v55; // xmm0
  int v56; // r8d
  __int64 v57; // r10
  unsigned int v58; // r11d
  __int16 v59; // cx
  int Blink_high; // r11d
  __int64 v61; // r10
  __int64 v62; // rdi
  __int128 v63; // xmm0
  int v64; // r8d
  __int64 v65; // r9
  __int64 v66; // r10
  unsigned int v67; // r11d
  __int64 v68; // rcx
  PKSPIN_LOCK v69; // rbx
  PKSPIN_LOCK v70; // rbx
  char v71; // al
  char v72; // al
  _LIST_ENTRY **v73; // rbx
  KIRQL v74; // di
  _LIST_ENTRY *v75; // rcx
  PKSPIN_LOCK v76; // rbx
  PKSPIN_LOCK v77; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  unsigned __int16 v79; // [rsp+30h] [rbp-A9h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-A5h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-99h] BYREF
  __int64 v83; // [rsp+58h] [rbp-81h]
  __int64 v84; // [rsp+68h] [rbp-71h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+98h] [rbp-41h] BYREF
  __int128 v87; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v88; // [rsp+C0h] [rbp-19h] BYREF

  v6 = a2;
  v83 = a2;
  v84 = a4;
  v8 = a4;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  memset(&v86, 0, sizeof(v86));
  _InterlockedAdd(dword_1C020A7F8, 1u);
  if ( !KeTestSpinLock(&qword_1C020A7F0) )
  {
    _InterlockedDecrement(dword_1C020A7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A7F0, &v86);
    _InterlockedAdd(dword_1C020A7F8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  v10 = *((_QWORD *)&TcpInetTransport + a1 + 59);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C020A7F8);
  KeLowerIrql(v9);
  if ( !v10 )
    return 0LL;
  v12 = PartitionCount != 0;
  v13 = 0;
LABEL_12:
  v79 = v13;
  if ( !v12 )
  {
    v16 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16
                                      + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v10);
    }
    return 0LL;
  }
  v18 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v13);
  v19 = (PKSPIN_LOCK)*v18;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
  while ( *((_DWORD *)v19 + 2) )
    ;
  RtlInitWeakEnumerationHashTable(v18[1], &Enumerator);
  while ( 1 )
  {
    v20 = RtlWeaklyEnumerateEntryHashTable(v18[1], &Enumerator);
    if ( !v20 )
      break;
    if ( *a6 == a5 )
    {
      v78 = v18[1];
      goto LABEL_164;
    }
    p_Blink = (__int64)&v20[-2].Linkage.Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v20[2].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
    if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
      && (v23 = *(_QWORD *)(p_Blink + 16), v23 == v10)
      && **(_DWORD **)(p_Blink + 920) == ThreadObjectCompartmentId )
    {
      v24 = *(_WORD *)(p_Blink + 112);
      v25 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
      v26 = *(_DWORD *)(v25 + 8);
      v27 = *(__int128 **)v25;
      v28 = v6 + 56LL * (unsigned int)*a6;
      v29 = (_OWORD *)(v28 + 8);
      if ( *(_WORD *)(v23 + 24) == 23 )
      {
        *(_WORD *)(v28 + 2) = v24;
        *(_DWORD *)(v28 + 4) = 0;
        *(_WORD *)v28 = 23;
        v30 = *v27;
        *(_DWORD *)(v28 + 24) = v26;
        *v29 = v30;
        v31 = *(_BYTE *)v29;
        if ( *(_BYTE *)v29 == 0xFF )
        {
          v33 = *(_BYTE *)(v28 + 9) & 0xF;
        }
        else
        {
          v32 = (__int128 *)(v28 + 8);
          v87 = 0uLL;
          if ( ((unsigned __int8)v29 & 1) != 0 )
          {
            v87 = v30;
            v32 = &v87;
            v31 = v30;
          }
          if ( (v31 != -2 || (*((_BYTE *)v32 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v32
             || *((_WORD *)v32 + 1)
             || *((_WORD *)v32 + 2)
             || *((_WORD *)v32 + 3)
             || *((_WORD *)v32 + 4)
             || *((_WORD *)v32 + 5)
             || *((_WORD *)v32 + 6)
             || *((_WORD *)v32 + 7) != 256) )
          {
            if ( *(_BYTE *)v32 != 0xFE || (v71 = *((_BYTE *)v32 + 1), v33 = 5, (v71 & 0xC0) != 0xC0) )
              v33 = 14;
          }
          else
          {
            v33 = 2;
          }
        }
        if ( !*(_WORD *)v29
          && !*(_WORD *)(v28 + 10)
          && !*(_WORD *)(v28 + 12)
          && !*(_WORD *)(v28 + 14)
          && !*(_WORD *)(v28 + 16)
          && !*(_WORD *)(v28 + 18)
          && !*(_WORD *)(v28 + 20)
          && *(_WORD *)(v28 + 22) == 256
          || v33 == 14 )
        {
          *(_DWORD *)(v28 + 24) = 0;
        }
        if ( *(_DWORD *)(v28 + 24) >> 28 == v33 )
          *(_DWORD *)(v28 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v28 + 4) = *(_DWORD *)v27;
        *(_WORD *)v28 = 2;
        *(_WORD *)(v28 + 2) = v24;
        *(_QWORD *)v29 = 0LL;
      }
      v35 = *(_QWORD *)(p_Blink + 24);
      v36 = *(_WORD *)(p_Blink + 114);
      v37 = *(_DWORD *)(v35 + 8);
      v38 = *(__int128 **)(v35 + 16);
      v39 = 56LL * (unsigned int)*a6;
      v40 = v6 + v39 + 36;
      v8 = v84;
      if ( *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL) == 23 )
      {
        *(_WORD *)(v39 + v6 + 30) = v36;
        *(_WORD *)(v39 + v6 + 28) = 23;
        *(_DWORD *)(v39 + v6 + 32) = 0;
        v41 = *v38;
        *(_DWORD *)(v39 + v6 + 52) = v37;
        *(_OWORD *)v40 = v41;
        v42 = *(_BYTE *)v40;
        if ( *(_BYTE *)v40 == 0xFF )
        {
          v44 = *(_BYTE *)(v40 + 1) & 0xF;
        }
        else
        {
          v43 = (__int128 *)(v6 + v39 + 36);
          v88 = 0uLL;
          if ( (v40 & 1) != 0 )
          {
            v88 = v41;
            v43 = &v88;
            v42 = v41;
          }
          if ( (v42 != -2 || (*((_BYTE *)v43 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v43
             || *((_WORD *)v43 + 1)
             || *((_WORD *)v43 + 2)
             || *((_WORD *)v43 + 3)
             || *((_WORD *)v43 + 4)
             || *((_WORD *)v43 + 5)
             || *((_WORD *)v43 + 6)
             || *((_WORD *)v43 + 7) != 256) )
          {
            if ( *(_BYTE *)v43 != 0xFE || (v72 = *((_BYTE *)v43 + 1), v44 = 5, (v72 & 0xC0) != 0xC0) )
              v44 = 14;
          }
          else
          {
            v44 = 2;
          }
        }
        if ( !*(_WORD *)v40
          && !*(_WORD *)(v40 + 2)
          && !*(_WORD *)(v40 + 4)
          && !*(_WORD *)(v40 + 6)
          && !*(_WORD *)(v40 + 8)
          && !*(_WORD *)(v40 + 10)
          && !*(_WORD *)(v40 + 12)
          && *(_WORD *)(v40 + 14) == 256
          || v44 == 14 )
        {
          *(_DWORD *)(v39 + v6 + 52) = 0;
        }
        if ( *(_DWORD *)(v39 + v6 + 52) >> 28 == v44 )
          *(_DWORD *)(v39 + v6 + 52) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v39 + v6 + 32) = *(_DWORD *)v38;
        *(_WORD *)(v39 + v6 + 28) = 2;
        *(_WORD *)(v39 + v6 + 30) = v36;
        *(_QWORD *)v40 = 0LL;
      }
      if ( a3 )
      {
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(p_Blink + 633) & 1;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 633) & 4) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(p_Blink + 644) & 0x2000) != 0;
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 640);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 641);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 672));
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(p_Blink + 688);
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(p_Blink + 696);
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
      }
      if ( v8 )
      {
        *(_BYTE *)(v8 + 16LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(p_Blink + 633) & 0x10) == 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6) = *(_DWORD *)(p_Blink + 108) + 1;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 596) << 8) >> 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v22);
      if ( !*(_DWORD *)(p_Blink + 104) )
LABEL_161:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(p_Blink);
      ++*a6;
      v45 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v45 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v22);
      if ( !*(_DWORD *)(p_Blink + 104) )
        goto LABEL_161;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(p_Blink + 116) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
        {
          *(_QWORD *)(p_Blink + 536) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(p_Blink + 536));
        }
        else
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 536);
        }
      }
      v34 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v34 + 2) )
        ;
    }
  }
  RtlEndWeakEnumerationHashTable(v18[1], &Enumerator);
  RtlInitWeakEnumerationHashTable(v18[1] + 3, &Enumerator);
  while ( 1 )
  {
    v14 = RtlWeaklyEnumerateEntryHashTable(v18[1] + 3, &Enumerator);
    if ( !v14 )
      break;
    if ( *a6 == a5 )
    {
      v78 = v18[1] + 3;
      goto LABEL_164;
    }
    v73 = &v14[-1].Linkage.Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v14[-1].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v73);
    if ( (*((_BYTE *)v73 + 130) & 1) != 0
      && (v75 = v73[9], v75 == (_LIST_ENTRY *)v10)
      && v73[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      INETADDR_SETSOCKADDR(
        (__int16)v75[1].Blink,
        v6 + 56LL * (unsigned int)*a6,
        (__int128 *)v73[10][1].Flink->Flink,
        (int)v73[10][1].Flink->Blink,
        *((_WORD *)v73 + 62));
      INETADDR_SETSOCKADDR(
        (__int16)v73[9][1].Blink,
        v6 + 56LL * (unsigned int)*a6 + 28,
        (__int128 *)(v73 + 13),
        *((_DWORD *)v73 + 30),
        *((_WORD *)v73 + 63));
      if ( a3 )
      {
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v73 + 130) & 0x10) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v73 + 130) & 0x20) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v73 + 130) >> 7;
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v73 + 163);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v73 + 162);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v73[11][3].Flink);
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
      }
      if ( v8 )
      {
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6) = 4;
        *(_BYTE *)(v8 + 16LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v73 + 42) << 8) >> 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v73, v74);
      TcpDereferenceSynTcb(v73);
      ++*a6;
      v76 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v76 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v73, v74);
      TcpDereferenceSynTcb(v73);
      v77 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v77 + 2) )
        ;
    }
  }
  RtlEndWeakEnumerationHashTable(v18[1] + 3, &Enumerator);
  RtlInitWeakEnumerationHashTable(v18[1] + 1, &Enumerator);
  v15 = RtlWeaklyEnumerateEntryHashTable(v18[1] + 1, &Enumerator);
  if ( !v15 )
    goto LABEL_11;
  while ( *a6 != a5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v15[2].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    if ( BYTE5(v15[2].Signature)
      && (v47 = v15[2].Linkage.Flink, v47 == (_LIST_ENTRY *)v10)
      && v15[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      v48 = v83;
      v49 = WORD1(v15[3].Linkage.Flink);
      Flink = v15[3].Linkage.Blink[1].Flink;
      Blink = (int)Flink->Blink;
      v52 = (IN6_ADDR *)Flink->Flink;
      v53 = v83 + 56LL * (unsigned int)*a6;
      v54 = (IN6_ADDR *)(v53 + 8);
      if ( LOWORD(v47[1].Blink) == 23 )
      {
        *(_DWORD *)(v53 + 4) = 0;
        *(_WORD *)v53 = 23;
        *(_WORD *)(v53 + 2) = v49;
        v55 = *v52;
        *(_DWORD *)(v53 + 24) = Blink;
        *v54 = v55;
        if ( v54->u.Byte[0] != 0xFF )
          Ipv6UnicastAddressScope(v53 + 8);
        if ( IN6_IS_ADDR_LOOPBACK(v54) || v56 == 14 )
        {
          *(_DWORD *)(v57 + 24) = 0;
          v58 = 0;
        }
        if ( v58 >> 28 == v56 )
          *(_DWORD *)(v57 + 24) = v58 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v53 + 4) = *(_DWORD *)v52->u.Byte;
        *(_WORD *)v53 = 2;
        *(_WORD *)(v53 + 2) = v49;
        *(_QWORD *)v54->u.Byte = 0LL;
      }
      v59 = WORD2(v15[3].Linkage.Flink);
      Blink_high = HIDWORD(v15[4].Linkage.Blink);
      v61 = 56LL * (unsigned int)*a6;
      v62 = v61 + v48;
      if ( LOWORD(v15[2].Linkage.Flink[1].Blink) == 23 )
      {
        *(_WORD *)(v61 + v48 + 28) = 23;
        *(_WORD *)(v61 + v48 + 30) = v59;
        *(_DWORD *)(v61 + v48 + 32) = 0;
        v63 = *(_OWORD *)&v15[3].Signature;
        *(_DWORD *)(v61 + v48 + 52) = Blink_high;
        *(_OWORD *)(v62 + 36) = v63;
        if ( *(_BYTE *)(v62 + 36) != 0xFF )
          Ipv6UnicastAddressScope(v62 + 36);
        if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v62 + 36)) || v64 == 14 )
        {
          *(_DWORD *)(v66 + v65 + 52) = 0;
          v67 = 0;
        }
        if ( v67 >> 28 == v64 )
          *(_DWORD *)(v66 + v65 + 52) = v67 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v61 + v48 + 32) = v15[3].Signature;
        *(_WORD *)(v61 + v48 + 28) = 2;
        *(_WORD *)(v61 + v48 + 30) = v59;
        *(_QWORD *)(v62 + 36) = 0LL;
      }
      if ( a3 )
        memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
      v68 = v84;
      if ( v84 )
      {
        *(_DWORD *)(v84 + 16LL * (unsigned int)*a6) = 11;
        *(_BYTE *)(v68 + 16LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(v68 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v68 + 16LL * (unsigned int)*a6 + 12) = 6;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v15[2].Linkage.Blink, v46);
      TcpDereferenceTimeWaitTcb(v15);
      ++*a6;
      v69 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v69 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v15[2].Linkage.Blink, v46);
      TcpDereferenceTimeWaitTcb(v15);
      v70 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v70 + 2) )
        ;
    }
    v15 = RtlWeaklyEnumerateEntryHashTable(v18[1] + 1, &Enumerator);
    if ( !v15 )
    {
      v6 = v83;
      v8 = v84;
LABEL_11:
      RtlEndWeakEnumerationHashTable(v18[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v13 = v79 + 1;
      v12 = (unsigned __int16)(v79 + 1) < (unsigned __int16)PartitionCount;
      goto LABEL_12;
    }
  }
  v78 = v18[1] + 1;
LABEL_164:
  RtlEndWeakEnumerationHashTable(v78, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v10);
  return 261LL;
}
