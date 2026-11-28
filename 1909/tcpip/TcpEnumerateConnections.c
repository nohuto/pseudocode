/*
 * XREFs of TcpEnumerateConnections @ 0x1C00A07DC
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00A06AC (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A144C (TcpDereferenceTimeWaitTcb.c)
 *     Ipv6UnicastAddressScope @ 0x1C00A1B44 (Ipv6UnicastAddressScope.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // r15
  __int64 v8; // r12
  __int64 v9; // rdx
  KIRQL v10; // di
  __int64 v11; // r13
  __int64 v12; // r8
  bool v13; // cf
  unsigned __int16 v14; // ax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rbx
  __int64 v17; // r8
  PRTL_DYNAMIC_HASH_TABLE *v19; // rsi
  PKSPIN_LOCK v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  __int64 p_Blink; // rbx
  KIRQL v23; // di
  __int64 v24; // r9
  __int16 v25; // r10
  __int64 v26; // rdx
  int v27; // eax
  __int128 *v28; // r11
  __int64 v29; // r8
  _OWORD *v30; // rdx
  __int128 v31; // xmm0
  char v32; // al
  __int128 *v33; // rcx
  int v34; // ecx
  PKSPIN_LOCK v35; // rbx
  __int64 v36; // rcx
  __int16 v37; // r9
  int v38; // eax
  __int128 *v39; // r10
  __int64 v40; // r8
  __int64 v41; // rdx
  __int128 v42; // xmm0
  char v43; // al
  __int128 *v44; // rcx
  int v45; // ecx
  PKSPIN_LOCK v46; // rbx
  KIRQL v47; // r12
  _LIST_ENTRY *v48; // rdx
  __int64 v49; // r9
  __int16 v50; // r8
  _LIST_ENTRY *Flink; // rax
  int Blink; // r11d
  IN6_ADDR *v53; // rcx
  __int64 v54; // r10
  IN6_ADDR *v55; // rdi
  IN6_ADDR v56; // xmm0
  int v57; // r8d
  __int64 v58; // r10
  unsigned int v59; // r11d
  __int16 v60; // cx
  int Blink_high; // r11d
  __int64 v62; // r10
  __int64 v63; // rdi
  __int128 v64; // xmm0
  int v65; // r8d
  __int64 v66; // r9
  __int64 v67; // r10
  unsigned int v68; // r11d
  __int64 v69; // rcx
  PKSPIN_LOCK v70; // rbx
  PKSPIN_LOCK v71; // rbx
  char v72; // al
  char v73; // al
  _LIST_ENTRY **v74; // rbx
  KIRQL v75; // di
  _LIST_ENTRY *v76; // rcx
  PKSPIN_LOCK v77; // rbx
  PKSPIN_LOCK v78; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v79; // rcx
  unsigned __int16 v80; // [rsp+30h] [rbp-A9h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-A5h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-99h] BYREF
  __int64 v84; // [rsp+58h] [rbp-81h]
  __int64 v85; // [rsp+68h] [rbp-71h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+98h] [rbp-41h] BYREF
  __int128 v88; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v89; // [rsp+C0h] [rbp-19h] BYREF

  v6 = a2;
  v84 = a2;
  v85 = a4;
  v8 = a4;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v9);
  v10 = KfRaiseIrql(2u);
  memset(&v87, 0, sizeof(v87));
  _InterlockedAdd(dword_1C020A818, 1u);
  if ( !KeTestSpinLock(&qword_1C020A810) )
  {
    _InterlockedDecrement(dword_1C020A818);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C020A810, &v87);
    _InterlockedAdd(dword_1C020A818, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  v11 = *((_QWORD *)&TcpInetTransport + a1 + 59);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C020A818);
  KeLowerIrql(v10);
  if ( !v11 )
    return 0LL;
  v13 = PartitionCount != 0;
  v14 = 0;
LABEL_12:
  v80 = v14;
  if ( !v13 )
  {
    v17 = *(_QWORD *)(v11 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v17
                                      + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v11);
    }
    return 0LL;
  }
  v19 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v14);
  v20 = (PKSPIN_LOCK)*v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
  while ( *((_DWORD *)v20 + 2) )
    ;
  RtlInitWeakEnumerationHashTable(v19[1], &Enumerator);
  while ( 1 )
  {
    v21 = RtlWeaklyEnumerateEntryHashTable(v19[1], &Enumerator);
    if ( !v21 )
      break;
    if ( *a6 == a5 )
    {
      v79 = v19[1];
      goto LABEL_164;
    }
    p_Blink = (__int64)&v21[-2].Linkage.Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v21[2].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
    if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
      && (v24 = *(_QWORD *)(p_Blink + 16), v24 == v11)
      && **(_DWORD **)(p_Blink + 920) == ThreadObjectCompartmentId )
    {
      v25 = *(_WORD *)(p_Blink + 112);
      v26 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
      v27 = *(_DWORD *)(v26 + 8);
      v28 = *(__int128 **)v26;
      v29 = v6 + 56LL * (unsigned int)*a6;
      v30 = (_OWORD *)(v29 + 8);
      if ( *(_WORD *)(v24 + 24) == 23 )
      {
        *(_WORD *)(v29 + 2) = v25;
        *(_DWORD *)(v29 + 4) = 0;
        *(_WORD *)v29 = 23;
        v31 = *v28;
        *(_DWORD *)(v29 + 24) = v27;
        *v30 = v31;
        v32 = *(_BYTE *)v30;
        if ( *(_BYTE *)v30 == 0xFF )
        {
          v34 = *(_BYTE *)(v29 + 9) & 0xF;
        }
        else
        {
          v33 = (__int128 *)(v29 + 8);
          v88 = 0uLL;
          if ( ((unsigned __int8)v30 & 1) != 0 )
          {
            v88 = v31;
            v33 = &v88;
            v32 = v31;
          }
          if ( (v32 != -2 || (*((_BYTE *)v33 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v33
             || *((_WORD *)v33 + 1)
             || *((_WORD *)v33 + 2)
             || *((_WORD *)v33 + 3)
             || *((_WORD *)v33 + 4)
             || *((_WORD *)v33 + 5)
             || *((_WORD *)v33 + 6)
             || *((_WORD *)v33 + 7) != 256) )
          {
            if ( *(_BYTE *)v33 != 0xFE || (v72 = *((_BYTE *)v33 + 1), v34 = 5, (v72 & 0xC0) != 0xC0) )
              v34 = 14;
          }
          else
          {
            v34 = 2;
          }
        }
        if ( !*(_WORD *)v30
          && !*(_WORD *)(v29 + 10)
          && !*(_WORD *)(v29 + 12)
          && !*(_WORD *)(v29 + 14)
          && !*(_WORD *)(v29 + 16)
          && !*(_WORD *)(v29 + 18)
          && !*(_WORD *)(v29 + 20)
          && *(_WORD *)(v29 + 22) == 256
          || v34 == 14 )
        {
          *(_DWORD *)(v29 + 24) = 0;
        }
        if ( *(_DWORD *)(v29 + 24) >> 28 == v34 )
          *(_DWORD *)(v29 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v29 + 4) = *(_DWORD *)v28;
        *(_WORD *)v29 = 2;
        *(_WORD *)(v29 + 2) = v25;
        *(_QWORD *)v30 = 0LL;
      }
      v36 = *(_QWORD *)(p_Blink + 24);
      v37 = *(_WORD *)(p_Blink + 114);
      v38 = *(_DWORD *)(v36 + 8);
      v39 = *(__int128 **)(v36 + 16);
      v40 = 56LL * (unsigned int)*a6;
      v41 = v6 + v40 + 36;
      v8 = v85;
      if ( *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL) == 23 )
      {
        *(_WORD *)(v40 + v6 + 30) = v37;
        *(_WORD *)(v40 + v6 + 28) = 23;
        *(_DWORD *)(v40 + v6 + 32) = 0;
        v42 = *v39;
        *(_DWORD *)(v40 + v6 + 52) = v38;
        *(_OWORD *)v41 = v42;
        v43 = *(_BYTE *)v41;
        if ( *(_BYTE *)v41 == 0xFF )
        {
          v45 = *(_BYTE *)(v41 + 1) & 0xF;
        }
        else
        {
          v44 = (__int128 *)(v6 + v40 + 36);
          v89 = 0uLL;
          if ( (v41 & 1) != 0 )
          {
            v89 = v42;
            v44 = &v89;
            v43 = v42;
          }
          if ( (v43 != -2 || (*((_BYTE *)v44 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v44
             || *((_WORD *)v44 + 1)
             || *((_WORD *)v44 + 2)
             || *((_WORD *)v44 + 3)
             || *((_WORD *)v44 + 4)
             || *((_WORD *)v44 + 5)
             || *((_WORD *)v44 + 6)
             || *((_WORD *)v44 + 7) != 256) )
          {
            if ( *(_BYTE *)v44 != 0xFE || (v73 = *((_BYTE *)v44 + 1), v45 = 5, (v73 & 0xC0) != 0xC0) )
              v45 = 14;
          }
          else
          {
            v45 = 2;
          }
        }
        if ( !*(_WORD *)v41
          && !*(_WORD *)(v41 + 2)
          && !*(_WORD *)(v41 + 4)
          && !*(_WORD *)(v41 + 6)
          && !*(_WORD *)(v41 + 8)
          && !*(_WORD *)(v41 + 10)
          && !*(_WORD *)(v41 + 12)
          && *(_WORD *)(v41 + 14) == 256
          || v45 == 14 )
        {
          *(_DWORD *)(v40 + v6 + 52) = 0;
        }
        if ( *(_DWORD *)(v40 + v6 + 52) >> 28 == v45 )
          *(_DWORD *)(v40 + v6 + 52) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v40 + v6 + 32) = *(_DWORD *)v39;
        *(_WORD *)(v40 + v6 + 28) = 2;
        *(_WORD *)(v40 + v6 + 30) = v37;
        *(_QWORD *)v41 = 0LL;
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
      KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
      if ( !*(_DWORD *)(p_Blink + 104) )
LABEL_161:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(p_Blink);
      ++*a6;
      v46 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v46 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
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
      v35 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v35 + 2) )
        ;
    }
  }
  RtlEndWeakEnumerationHashTable(v19[1], &Enumerator);
  RtlInitWeakEnumerationHashTable(v19[1] + 3, &Enumerator);
  while ( 1 )
  {
    v15 = RtlWeaklyEnumerateEntryHashTable(v19[1] + 3, &Enumerator);
    if ( !v15 )
      break;
    if ( *a6 == a5 )
    {
      v79 = v19[1] + 3;
      goto LABEL_164;
    }
    v74 = &v15[-1].Linkage.Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v15[-1].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v74);
    if ( (*((_BYTE *)v74 + 130) & 1) != 0
      && (v76 = v74[9], v76 == (_LIST_ENTRY *)v11)
      && v74[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      INETADDR_SETSOCKADDR(
        (__int16)v76[1].Blink,
        v6 + 56LL * (unsigned int)*a6,
        (__int128 *)v74[10][1].Flink->Flink,
        (int)v74[10][1].Flink->Blink,
        *((_WORD *)v74 + 62));
      INETADDR_SETSOCKADDR(
        (__int16)v74[9][1].Blink,
        v6 + 56LL * (unsigned int)*a6 + 28,
        (__int128 *)(v74 + 13),
        *((_DWORD *)v74 + 30),
        *((_WORD *)v74 + 63));
      if ( a3 )
      {
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v74 + 130) & 0x10) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v74 + 130) & 0x20) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v74 + 130) >> 7;
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v74 + 163);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v74 + 162);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v74[11][3].Flink);
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
      }
      if ( v8 )
      {
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6) = 4;
        *(_BYTE *)(v8 + 16LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v8 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v74 + 42) << 8) >> 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v74, v75);
      TcpDereferenceSynTcb(v74);
      ++*a6;
      v77 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v77 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v74, v75);
      TcpDereferenceSynTcb(v74);
      v78 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v78 + 2) )
        ;
    }
  }
  RtlEndWeakEnumerationHashTable(v19[1] + 3, &Enumerator);
  RtlInitWeakEnumerationHashTable(v19[1] + 1, &Enumerator);
  v16 = RtlWeaklyEnumerateEntryHashTable(v19[1] + 1, &Enumerator);
  if ( !v16 )
    goto LABEL_11;
  while ( *a6 != a5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v16[2].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v16[2].Linkage.Blink);
    if ( BYTE5(v16[2].Signature)
      && (v48 = v16[2].Linkage.Flink, v48 == (_LIST_ENTRY *)v11)
      && v16[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      v49 = v84;
      v50 = WORD1(v16[3].Linkage.Flink);
      Flink = v16[3].Linkage.Blink[1].Flink;
      Blink = (int)Flink->Blink;
      v53 = (IN6_ADDR *)Flink->Flink;
      v54 = v84 + 56LL * (unsigned int)*a6;
      v55 = (IN6_ADDR *)(v54 + 8);
      if ( LOWORD(v48[1].Blink) == 23 )
      {
        *(_DWORD *)(v54 + 4) = 0;
        *(_WORD *)v54 = 23;
        *(_WORD *)(v54 + 2) = v50;
        v56 = *v53;
        *(_DWORD *)(v54 + 24) = Blink;
        *v55 = v56;
        if ( v55->u.Byte[0] != 0xFF )
          Ipv6UnicastAddressScope(v54 + 8);
        if ( IN6_IS_ADDR_LOOPBACK(v55) || v57 == 14 )
        {
          *(_DWORD *)(v58 + 24) = 0;
          v59 = 0;
        }
        if ( v59 >> 28 == v57 )
          *(_DWORD *)(v58 + 24) = v59 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v54 + 4) = *(_DWORD *)v53->u.Byte;
        *(_WORD *)v54 = 2;
        *(_WORD *)(v54 + 2) = v50;
        *(_QWORD *)v55->u.Byte = 0LL;
      }
      v60 = WORD2(v16[3].Linkage.Flink);
      Blink_high = HIDWORD(v16[4].Linkage.Blink);
      v62 = 56LL * (unsigned int)*a6;
      v63 = v62 + v49;
      if ( LOWORD(v16[2].Linkage.Flink[1].Blink) == 23 )
      {
        *(_WORD *)(v62 + v49 + 28) = 23;
        *(_WORD *)(v62 + v49 + 30) = v60;
        *(_DWORD *)(v62 + v49 + 32) = 0;
        v64 = *(_OWORD *)&v16[3].Signature;
        *(_DWORD *)(v62 + v49 + 52) = Blink_high;
        *(_OWORD *)(v63 + 36) = v64;
        if ( *(_BYTE *)(v63 + 36) != 0xFF )
          Ipv6UnicastAddressScope(v63 + 36);
        if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v63 + 36)) || v65 == 14 )
        {
          *(_DWORD *)(v67 + v66 + 52) = 0;
          v68 = 0;
        }
        if ( v68 >> 28 == v65 )
          *(_DWORD *)(v67 + v66 + 52) = v68 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v62 + v49 + 32) = v16[3].Signature;
        *(_WORD *)(v62 + v49 + 28) = 2;
        *(_WORD *)(v62 + v49 + 30) = v60;
        *(_QWORD *)(v63 + 36) = 0LL;
      }
      if ( a3 )
        memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
      v69 = v85;
      if ( v85 )
      {
        *(_DWORD *)(v85 + 16LL * (unsigned int)*a6) = 11;
        *(_BYTE *)(v69 + 16LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(v69 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(v69 + 16LL * (unsigned int)*a6 + 12) = 6;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v16[2].Linkage.Blink, v47);
      TcpDereferenceTimeWaitTcb(v16);
      ++*a6;
      v70 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v70 + 2) )
        ;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v16[2].Linkage.Blink, v47);
      TcpDereferenceTimeWaitTcb(v16);
      v71 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v71 + 2) )
        ;
    }
    v16 = RtlWeaklyEnumerateEntryHashTable(v19[1] + 1, &Enumerator);
    if ( !v16 )
    {
      v6 = v84;
      v8 = v85;
LABEL_11:
      RtlEndWeakEnumerationHashTable(v19[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v14 = v80 + 1;
      v13 = (unsigned __int16)(v80 + 1) < (unsigned __int16)PartitionCount;
      goto LABEL_12;
    }
  }
  v79 = v19[1] + 1;
LABEL_164:
  RtlEndWeakEnumerationHashTable(v79, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v11);
  return 261LL;
}
