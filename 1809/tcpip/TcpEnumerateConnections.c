/*
 * XREFs of TcpEnumerateConnections @ 0x1C00C5CEC
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00C5BBC (TcpEnumerateConnectionType.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v8; // r14
  bool v9; // cf
  unsigned __int16 v10; // ax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  char *v13; // r12
  __int64 v14; // r15
  __int64 v15; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  int v18; // ecx
  __int64 v19; // r10
  __int64 v20; // rbx
  int v21; // edx
  _DWORD *v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  __int64 p_Blink; // rbx
  KIRQL v25; // si
  __int64 v26; // r8
  __int64 v27; // rbx
  int v28; // edx
  _DWORD *v29; // rcx
  __int16 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r11
  __m128i *v34; // r10
  __m128i *v35; // rcx
  __m128i v36; // xmm0
  __int8 v37; // al
  __m128i *v38; // r8
  __int16 v39; // r9
  char v40; // r10
  char v41; // al
  int v42; // edx
  __int64 v43; // rcx
  __int16 v44; // r8
  int v45; // eax
  __m128i *v46; // r9
  __int64 v47; // r11
  __m128i *v48; // rdx
  __m128i v49; // xmm0
  __int8 v50; // al
  __m128i *v51; // r8
  __int16 v52; // r9
  char v53; // al
  char v54; // r10
  KIRQL v55; // r14
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY **v58; // rbx
  KIRQL v59; // si
  _LIST_ENTRY *v60; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // [rsp+30h] [rbp-89h]
  unsigned __int16 v64; // [rsp+38h] [rbp-81h]
  int ThreadObjectCompartmentId; // [rsp+3Ch] [rbp-7Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-61h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-49h] BYREF
  __m128i v70; // [rsp+98h] [rbp-21h] BYREF
  __m128i v71; // [rsp+A8h] [rbp-11h] BYREF

  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v63 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v8 = v63;
  if ( !v63 )
    return 0LL;
  v9 = PartitionCount != 0;
  v10 = 0;
  while ( 1 )
  {
    v64 = v10;
    if ( !v9 )
    {
      InetDereferenceAf(v8);
      return 0LL;
    }
    v13 = (char *)PartitionTable;
    v14 = 152LL * v10;
    v15 = *(_QWORD *)((char *)PartitionTable + v14);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    v16 = 0;
    if ( *(int *)(v15 + 8) >= 0 )
    {
      v17 = (_DWORD *)(v15 + 64);
      do
      {
        while ( *v17 )
          ;
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *(_DWORD *)(v15 + 8) );
      v8 = v63;
    }
    RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    while ( 1 )
    {
      v23 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
      if ( !v23 )
        break;
      if ( *a6 == a5 )
      {
        v61 = *(_RTL_DYNAMIC_HASH_TABLE **)&v13[v14 + 8];
        goto LABEL_141;
      }
      p_Blink = (__int64)&v23[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v23[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
        && (v26 = *(_QWORD *)(p_Blink + 16), v26 == v8)
        && **(_DWORD **)(p_Blink + 960) == ThreadObjectCompartmentId )
      {
        v30 = *(_WORD *)(p_Blink + 112);
        v31 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
        v32 = *(_DWORD *)(v31 + 8);
        v33 = a2 + 56LL * (unsigned int)*a6;
        v34 = *(__m128i **)v31;
        v35 = (__m128i *)(v33 + 8);
        if ( *(_WORD *)(v26 + 24) == 23 )
        {
          *(_WORD *)v33 = 23;
          *(_DWORD *)(v33 + 4) = 0;
          *(_WORD *)(v33 + 2) = v30;
          v36 = *v34;
          *(_DWORD *)(v33 + 24) = v32;
          *v35 = v36;
          v37 = v35->m128i_i8[0];
          if ( v35->m128i_i8[0] == -1 )
          {
            v42 = *(_BYTE *)(v33 + 9) & 0xF;
          }
          else
          {
            v38 = (__m128i *)(v33 + 8);
            if ( ((unsigned __int8)v35 & 1) != 0 )
            {
              v70 = v36;
              v38 = &v70;
              v37 = _mm_cvtsi128_si32(v36);
            }
            if ( (v37 != -2 || (v38->m128i_i8[1] & 0xC0) != 0x80)
              && ((v39 = HIBYTE(v38->m128i_i16[0]), v40 = v38->m128i_i16[0], v41 = v39, v38->m128i_i16[0])
               || (v40 = 0, v41 = v39, v38->m128i_i16[1])
               || v38->m128i_i16[2]
               || v38->m128i_i16[3]
               || v38->m128i_i16[4]
               || v38->m128i_i16[5]
               || v38->m128i_i16[6]
               || v38->m128i_i16[7] != 256) )
            {
              if ( v40 != -2 || (v42 = 5, (v41 & 0xC0) != 0xC0) )
                v42 = 14;
            }
            else
            {
              v42 = 2;
            }
          }
          if ( !v35->m128i_i16[0]
            && !*(_WORD *)(v33 + 10)
            && !*(_WORD *)(v33 + 12)
            && !*(_WORD *)(v33 + 14)
            && !*(_WORD *)(v33 + 16)
            && !*(_WORD *)(v33 + 18)
            && !*(_WORD *)(v33 + 20)
            && *(_WORD *)(v33 + 22) == 256
            || v42 == 14 )
          {
            *(_DWORD *)(v33 + 24) = 0;
          }
          if ( *(_DWORD *)(v33 + 24) >> 28 == v42 )
            *(_DWORD *)(v33 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v33 + 4) = v34->m128i_i32[0];
          *(_WORD *)v33 = 2;
          *(_WORD *)(v33 + 2) = v30;
          v35->m128i_i64[0] = 0LL;
        }
        v43 = *(_QWORD *)(p_Blink + 24);
        v19 = a2;
        v44 = *(_WORD *)(p_Blink + 114);
        v45 = *(_DWORD *)(v43 + 8);
        v46 = *(__m128i **)(v43 + 16);
        v47 = 56LL * (unsigned int)*a6;
        v48 = (__m128i *)(v47 + a2 + 36);
        v8 = v63;
        if ( *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL) == 23 )
        {
          *(_WORD *)(v47 + a2 + 30) = v44;
          *(_WORD *)(v47 + a2 + 28) = 23;
          *(_DWORD *)(v47 + a2 + 32) = 0;
          v49 = *v46;
          *(_DWORD *)(v47 + a2 + 52) = v45;
          *v48 = v49;
          v50 = v48->m128i_i8[0];
          if ( v48->m128i_i8[0] == -1 )
          {
            v18 = v48->m128i_i8[1] & 0xF;
          }
          else
          {
            v51 = (__m128i *)(v47 + a2 + 36);
            if ( ((unsigned __int8)v48 & 1) != 0 )
            {
              v71 = v49;
              v51 = &v71;
              v50 = _mm_cvtsi128_si32(v49);
            }
            if ( v50 == -2 && (v51->m128i_i8[1] & 0xC0) == 0x80 )
              goto LABEL_15;
            v8 = v63;
            v52 = HIBYTE(v51->m128i_i16[0]);
            v53 = v52;
            v54 = v51->m128i_i16[0];
            if ( v51->m128i_i16[0] )
              goto LABEL_146;
            v54 = 0;
            v53 = v52;
            v8 = v63;
            if ( v51->m128i_i16[1]
              || (v8 = v63, v51->m128i_i16[2])
              || (v8 = v63, v51->m128i_i16[3])
              || (v8 = v63, v51->m128i_i16[4])
              || (v8 = v63, v51->m128i_i16[5])
              || (v8 = v63, v51->m128i_i16[6])
              || v51->m128i_i16[7] != 256 )
            {
LABEL_146:
              if ( v54 != -2 || (v18 = 5, (v53 & 0xC0) != 0xC0) )
                v18 = 14;
            }
            else
            {
LABEL_15:
              v18 = 2;
            }
            v19 = a2;
          }
          if ( !v48->m128i_i16[0]
            && !v48->m128i_i16[1]
            && !v48->m128i_i16[2]
            && !v48->m128i_i16[3]
            && !v48->m128i_i16[4]
            && !v48->m128i_i16[5]
            && !v48->m128i_i16[6]
            && v48->m128i_i16[7] == 256
            || v18 == 14 )
          {
            *(_DWORD *)(v47 + v19 + 52) = 0;
          }
          if ( *(_DWORD *)(v47 + v19 + 52) >> 28 == v18 )
            *(_DWORD *)(v47 + v19 + 52) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v47 + a2 + 32) = v46->m128i_i32[0];
          *(_WORD *)(v47 + a2 + 30) = v44;
          *(_WORD *)(v47 + a2 + 28) = 2;
          v48->m128i_i64[0] = 0LL;
        }
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(p_Blink + 681) & 1;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 681) & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(p_Blink + 692) & 0x2000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 688);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 689);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 712));
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(p_Blink + 728);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(p_Blink + 736);
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(p_Blink + 681) & 0x10) == 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *(_DWORD *)(p_Blink + 108) + 1;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 644) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v25);
        if ( !*(_DWORD *)(p_Blink + 104) )
LABEL_138:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
          TcpCleanupTcb(p_Blink);
        ++*a6;
        v20 = *(_QWORD *)&v13[v14];
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20, &LockHandle);
        v21 = 0;
        if ( *(int *)(v20 + 8) >= 0 )
        {
          v22 = (_DWORD *)(v20 + 64);
          do
          {
            while ( *v22 )
              ;
            ++v21;
            v22 += 16;
          }
          while ( v21 <= *(_DWORD *)(v20 + 8) );
          goto LABEL_33;
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v25);
        if ( !*(_DWORD *)(p_Blink + 104) )
          goto LABEL_138;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(p_Blink + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 584);
          }
          else
          {
            *(_QWORD *)(p_Blink + 584) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(p_Blink + 584));
          }
        }
        v27 = *(_QWORD *)&v13[v14];
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &LockHandle);
        v28 = 0;
        if ( *(int *)(v27 + 8) >= 0 )
        {
          v29 = (_DWORD *)(v27 + 64);
          do
          {
            while ( *v29 )
              ;
            ++v28;
            v29 += 16;
          }
          while ( v28 <= *(_DWORD *)(v27 + 8) );
LABEL_33:
          v8 = v63;
        }
      }
    }
    RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
    v11 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
LABEL_4:
    if ( v11 )
      break;
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    v12 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    if ( !v12 )
      goto LABEL_6;
    do
    {
      if ( *a6 == a5 )
      {
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v62 = v63;
        goto LABEL_143;
      }
      _InterlockedAdd((volatile signed __int32 *)&v12[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v12[2].Linkage.Blink);
      if ( BYTE5(v12[2].Signature)
        && (Flink = v12[2].Linkage.Flink, Flink == (_LIST_ENTRY *)v63)
        && v12[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        INETADDR_SETSOCKADDR(
          (__int16)Flink[1].Blink,
          a2 + 56LL * (unsigned int)*a6,
          (__int128 *)v12[3].Linkage.Blink[1].Flink->Flink,
          (int)v12[3].Linkage.Blink[1].Flink->Blink,
          WORD1(v12[3].Linkage.Flink));
        INETADDR_SETSOCKADDR(
          (__int16)v12[2].Linkage.Flink[1].Blink,
          56LL * (unsigned int)*a6 + a2 + 28,
          (__int128 *)&v12[3].Signature,
          HIDWORD(v12[4].Linkage.Blink),
          WORD2(v12[3].Linkage.Flink));
        if ( a3 )
          memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 11;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = 6;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)&v12[2].Linkage.Blink, v55);
        TcpDereferenceTimeWaitTcb((__int64)v12);
        ++*a6;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&v12[2].Linkage.Blink, v55);
        TcpDereferenceTimeWaitTcb((__int64)v12);
      }
      RtlAcquireScalableWriteLock(*(_QWORD *)&v13[v14], &LockHandle);
      v12 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    }
    while ( v12 );
    v8 = v63;
LABEL_6:
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = v64 + 1;
    v9 = (unsigned __int16)(v64 + 1) < (unsigned __int16)PartitionCount;
  }
  if ( *a6 != a5 )
  {
    v58 = &v11[-1].Linkage.Blink;
    _InterlockedAdd((volatile signed __int32 *)&v11[-1].Signature, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v58);
    if ( (*((_BYTE *)v58 + 130) & 1) != 0
      && (v60 = v58[9], v60 == (_LIST_ENTRY *)v8)
      && v58[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      INETADDR_SETSOCKADDR(
        (__int16)v60[1].Blink,
        a2 + 56LL * (unsigned int)*a6,
        (__int128 *)v58[10][1].Flink->Flink,
        (int)v58[10][1].Flink->Blink,
        *((_WORD *)v58 + 62));
      INETADDR_SETSOCKADDR(
        (__int16)v58[9][1].Blink,
        56LL * (unsigned int)*a6 + a2 + 28,
        (__int128 *)(v58 + 13),
        *((_DWORD *)v58 + 30),
        *((_WORD *)v58 + 63));
      if ( a3 )
      {
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v58 + 130) & 0x10) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v58 + 130) & 0x20) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v58 + 130) >> 7;
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v58 + 163);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v58 + 162);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v58[11][3].Flink);
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
      }
      if ( a4 )
      {
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 4;
        *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v58 + 42) << 8) >> 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v58, v59);
      TcpDereferenceSynTcb(v58);
      ++*a6;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v58, v59);
      TcpDereferenceSynTcb(v58);
    }
    RtlAcquireScalableWriteLock(*(_QWORD *)&v13[v14], &LockHandle);
    v11 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
    goto LABEL_4;
  }
  v61 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v13[v14 + 8] + 120LL);
LABEL_141:
  RtlEndWeakEnumerationHashTable(v61, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v62 = v8;
LABEL_143:
  InetDereferenceAf(v62);
  return 261LL;
}
