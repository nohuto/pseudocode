/*
 * XREFs of TcpEnumerateConnections @ 0x1C007B060
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007AF3C (TcpEnumerateConnectionType.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6UnicastAddressScope @ 0x1C0032D94 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010686C (TcpCleanupTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v7; // r12
  int v8; // r15d
  KIRQL v9; // di
  __int64 v10; // r13
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  char *v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rbx
  KIRQL v21; // r12
  _LIST_ENTRY *v22; // r8
  __int16 v23; // r9
  _LIST_ENTRY *Flink; // rdx
  int Blink; // eax
  IN6_ADDR *v26; // r10
  __int64 v27; // rdx
  IN6_ADDR *v28; // rcx
  __int16 v29; // r9
  int Blink_high; // eax
  __int64 v31; // r8
  IN6_ADDR *v32; // rcx
  __int64 v33; // rbx
  int v34; // edx
  _DWORD *v35; // rcx
  _LIST_ENTRY **v36; // rbx
  KIRQL v37; // al
  _LIST_ENTRY *v38; // rdx
  __int16 v39; // r11
  __int64 v40; // r9
  __int16 v41; // r8
  _LIST_ENTRY *v42; // rax
  unsigned int v43; // r12d
  _LIST_ENTRY *v44; // rcx
  __int64 v45; // r15
  _LIST_ENTRY *v46; // r13
  _LIST_ENTRY *v47; // rax
  __int16 v48; // cx
  unsigned int v49; // r12d
  _LIST_ENTRY *v50; // rdx
  __int64 v51; // r15
  __int64 v52; // r13
  _LIST_ENTRY *v53; // rcx
  int v54; // edx
  __int64 v55; // rbx
  int v56; // edx
  _DWORD *v57; // rcx
  __int64 v58; // rbx
  int v59; // edx
  _DWORD *v60; // rcx
  __int64 v61; // rbx
  int v62; // edx
  _DWORD *v63; // rcx
  __int64 v64; // r8
  _LIST_ENTRY v66; // xmm0
  int v67; // r8d
  _LIST_ENTRY v68; // xmm0
  int v69; // r8d
  __int64 v70; // r9
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v72; // r15
  _LIST_ENTRY *v73; // rcx
  int *v74; // rdx
  IN6_ADDR v75; // xmm0
  int *v76; // rdx
  IN6_ADDR v77; // xmm0
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  __int64 v79; // rdx
  unsigned __int16 v80; // [rsp+38h] [rbp-69h]
  int ThreadObjectCompartmentId; // [rsp+3Ch] [rbp-65h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-61h] BYREF
  __int64 v83; // [rsp+58h] [rbp-49h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+60h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+88h] [rbp-19h] BYREF
  KIRQL NewIrql; // [rsp+F8h] [rbp+57h]

  v7 = a2;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
  v8 = ThreadObjectCompartmentId;
  v9 = KfRaiseIrql(2u);
  _InterlockedAdd(dword_1C01E9A98, 1u);
  if ( !KeTestSpinLock(&qword_1C01E9A90) )
  {
    _InterlockedDecrement(dword_1C01E9A98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E9A90, &v85);
    _InterlockedAdd(dword_1C01E9A98, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  v10 = *((_QWORD *)&TcpInetTransport + a1 + 59);
  v83 = v10;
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
  _InterlockedDecrement(dword_1C01E9A98);
  KeLowerIrql(v9);
  if ( !v10 )
    return 0LL;
  v12 = 0;
  v80 = 0;
  if ( !PartitionCount )
  {
LABEL_78:
    v64 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v64
                                      + (unsigned int)(*(_DWORD *)(v64 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v64 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v64 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v10);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v13 = (char *)PartitionTable;
    v14 = 152LL * v12;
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
    }
    RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    v18 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    if ( v18 )
      break;
LABEL_13:
    RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
    while ( 1 )
    {
      v19 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
      if ( !v19 )
        break;
      if ( *a6 == a5 )
      {
        v78 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v13[v14 + 8] + 120LL);
        goto LABEL_122;
      }
      p_Blink = &v19[-1].Linkage.Blink;
      _InterlockedIncrement((volatile signed __int32 *)&v19[-1].Signature);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      if ( (*((_BYTE *)p_Blink + 130) & 1) != 0
        && (v73 = p_Blink[9], v73 == (_LIST_ENTRY *)v10)
        && p_Blink[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        INETADDR_SETSOCKADDR(
          (__int16)v73[1].Blink,
          v7 + 56LL * (unsigned int)*a6,
          (__int128 *)p_Blink[10][1].Flink->Flink,
          (int)p_Blink[10][1].Flink->Blink,
          *((_WORD *)p_Blink + 62));
        INETADDR_SETSOCKADDR(
          (__int16)p_Blink[9][1].Blink,
          v7 + 56LL * (unsigned int)*a6 + 28,
          (__int128 *)(p_Blink + 13),
          *((_DWORD *)p_Blink + 30),
          *((_WORD *)p_Blink + 63));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)p_Blink + 130) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)p_Blink + 130) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)p_Blink + 130) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)p_Blink + 163);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)p_Blink + 162);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[11][3].Flink);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 4;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)p_Blink + 42) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v72);
        TcpDereferenceSynTcb(p_Blink);
        ++*a6;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v72);
        TcpDereferenceSynTcb(p_Blink);
      }
      RtlAcquireScalableWriteLock(*(_QWORD *)&v13[v14], &LockHandle);
    }
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 120LL), &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    while ( 1 )
    {
      v20 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
      if ( !v20 )
        break;
      if ( *a6 == a5 )
      {
        v78 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v13[v14 + 8] + 40LL);
        goto LABEL_122;
      }
      _InterlockedIncrement((volatile signed __int32 *)&v20[2].Signature);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v20[2].Linkage.Blink);
      if ( BYTE5(v20[2].Signature)
        && (v22 = v20[2].Linkage.Flink, v22 == (_LIST_ENTRY *)v10)
        && v20[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        v23 = WORD1(v20[3].Linkage.Flink);
        Flink = v20[3].Linkage.Blink[1].Flink;
        Blink = (int)Flink->Blink;
        v26 = (IN6_ADDR *)Flink->Flink;
        v27 = a2 + 56LL * (unsigned int)*a6;
        v28 = (IN6_ADDR *)(v27 + 8);
        if ( LOWORD(v22[1].Blink) == 23 )
        {
          *(_DWORD *)(v27 + 4) = 0;
          *(_WORD *)v27 = 23;
          *(_WORD *)(v27 + 2) = v23;
          v74 = (int *)(v27 + 24);
          v75 = *v26;
          *v74 = Blink;
          *v28 = v75;
          IN6_UNCANONICALIZE_SCOPE_ID(v28, v74);
        }
        else
        {
          *(_DWORD *)(v27 + 4) = *(_DWORD *)v26->u.Byte;
          *(_WORD *)v27 = 2;
          *(_WORD *)(v27 + 2) = v23;
          *(_QWORD *)v28->u.Byte = 0LL;
        }
        v29 = WORD2(v20[3].Linkage.Flink);
        Blink_high = HIDWORD(v20[4].Linkage.Blink);
        v31 = 56LL * (unsigned int)*a6;
        v32 = (IN6_ADDR *)(v31 + a2 + 36);
        v10 = v83;
        if ( LOWORD(v20[2].Linkage.Flink[1].Blink) == 23 )
        {
          *(_DWORD *)(v31 + a2 + 32) = 0;
          *(_WORD *)(v31 + a2 + 28) = 23;
          v76 = (int *)(v31 + a2 + 52);
          *(_WORD *)(v31 + a2 + 30) = v29;
          v77 = *(IN6_ADDR *)&v20[3].Signature;
          *v76 = Blink_high;
          *v32 = v77;
          IN6_UNCANONICALIZE_SCOPE_ID(v32, v76);
        }
        else
        {
          *(_DWORD *)(v31 + a2 + 32) = v20[3].Signature;
          *(_WORD *)(v31 + a2 + 28) = 2;
          *(_WORD *)(v31 + a2 + 30) = v29;
          *(_QWORD *)v32->u.Byte = 0LL;
        }
        if ( a3 )
          memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 11;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = 6;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)&v20[2].Linkage.Blink, v21);
        if ( !LODWORD(v20[2].Signature) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[2].Signature, 0xFFFFFFFF) == 1 )
          TcpCleanupTimeWaitTcb(v20);
        ++*a6;
        v33 = *(_QWORD *)&v13[v14];
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &LockHandle);
        v34 = 0;
        if ( *(int *)(v33 + 8) >= 0 )
        {
          v35 = (_DWORD *)(v33 + 64);
          do
          {
            while ( *v35 )
              ;
            ++v34;
            v35 += 16;
          }
          while ( v34 <= *(_DWORD *)(v33 + 8) );
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&v20[2].Linkage.Blink, v21);
        if ( !LODWORD(v20[2].Signature) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[2].Signature, 0xFFFFFFFF) == 1 )
          TcpCleanupTimeWaitTcb(v20);
        v58 = *(_QWORD *)&v13[v14];
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v58, &LockHandle);
        v59 = 0;
        if ( *(int *)(v58 + 8) >= 0 )
        {
          v60 = (_DWORD *)(v58 + 64);
          do
          {
            while ( *v60 )
              ;
            ++v59;
            v60 += 16;
          }
          while ( v59 <= *(_DWORD *)(v58 + 8) );
        }
      }
    }
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v13[v14 + 8] + 40LL), &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = ++v80;
    if ( v80 >= (unsigned __int16)PartitionCount )
      goto LABEL_78;
    v7 = a2;
    v8 = ThreadObjectCompartmentId;
  }
  while ( *a6 != a5 )
  {
    v36 = &v18[-2].Linkage.Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v18[2].Signature);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v36);
    NewIrql = v37;
    if ( (*((_DWORD *)v36 + 29) & 4) != 0 && (v38 = v36[2], v38 == (_LIST_ENTRY *)v10) && LODWORD(v36[94]->Flink) == v8 )
    {
      v39 = 23;
      v40 = a2;
      v41 = *((_WORD *)v36 + 56);
      v42 = v36[3]->Flink[1].Flink;
      v43 = (unsigned int)v42->Blink;
      v44 = v42->Flink;
      v45 = a2 + 56LL * (unsigned int)*a6;
      v46 = (_LIST_ENTRY *)(v45 + 8);
      if ( LOWORD(v38[1].Blink) == 23 )
      {
        *(_DWORD *)(v45 + 4) = 0;
        *(_WORD *)v45 = 23;
        *(_WORD *)(v45 + 2) = v41;
        v66 = *v44;
        *(_DWORD *)(v45 + 24) = v43;
        *v46 = v66;
        if ( LOBYTE(v46->Flink) != 0xFF )
          Ipv6UnicastAddressScope((__int128 *)(v45 + 8));
        if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v45 + 8)) || v67 == 14 )
        {
          *(_DWORD *)(v45 + 24) = 0;
          v43 = 0;
        }
        if ( v43 >> 28 == v67 )
          *(_DWORD *)(v45 + 24) = v43 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v45 + 4) = v44->Flink;
        *(_WORD *)v45 = 2;
        *(_WORD *)(v45 + 2) = v41;
        v46->Flink = 0LL;
      }
      v47 = v36[3];
      v48 = *((_WORD *)v36 + 57);
      v49 = (unsigned int)v47->Blink;
      v50 = v47[1].Flink;
      v51 = 56LL * (unsigned int)*a6;
      v52 = v51 + v40;
      if ( LOWORD(v36[2][1].Blink) == v39 )
      {
        *(_DWORD *)(v51 + v40 + 32) = 0;
        *(_WORD *)(v51 + v40 + 28) = v39;
        *(_WORD *)(v51 + v40 + 30) = v48;
        v68 = *v50;
        *(_DWORD *)(v51 + v40 + 52) = v49;
        *(_LIST_ENTRY *)(v52 + 36) = v68;
        if ( *(_BYTE *)(v52 + 36) != 0xFF )
          Ipv6UnicastAddressScope((__int128 *)(v52 + 36));
        if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v52 + 36)) || v69 == 14 )
        {
          *(_DWORD *)(v51 + v70 + 52) = 0;
          v49 = 0;
        }
        if ( v49 >> 28 == v69 )
          *(_DWORD *)(v51 + v70 + 52) = v49 & 0xFFFFFFF;
      }
      else
      {
        *(_DWORD *)(v51 + v40 + 32) = v50->Flink;
        *(_WORD *)(v51 + v40 + 28) = 2;
        *(_WORD *)(v51 + v40 + 30) = v48;
        *(_QWORD *)(v52 + 36) = 0LL;
      }
      if ( a3 )
      {
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v36 + 609) & 4) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v36 + 609) & 0x10) != 0;
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*((_DWORD *)v36 + 155) & 0x4000) != 0;
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v36 + 616);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v36 + 617);
        *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v36[80]);
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = v36[82];
        *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = v36[83];
        *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
      }
      if ( a4 )
      {
        *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (*((_BYTE *)v36 + 609) & 0x40) == 0;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *((_DWORD *)v36 + 27) + 1;
        v53 = v36[88];
        if ( v53 && ((__int64)v53[5].Flink & 2) == 0 )
          v54 = (int)v53[1].Flink;
        else
          v54 = 0;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = v54;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v36 + 143) << 8) >> 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v36, NewIrql);
      if ( !*((_DWORD *)v36 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v36 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v36 + 64);
        }
        else
        {
          v36[64] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v36 + 64);
        }
      }
      ++*a6;
      v55 = *(_QWORD *)&v13[v14];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v55, &LockHandle);
      v56 = 0;
      if ( *(int *)(v55 + 8) >= 0 )
      {
        v57 = (_DWORD *)(v55 + 64);
        do
        {
          while ( *v57 )
            ;
          ++v56;
          v57 += 16;
        }
        while ( v56 <= *(_DWORD *)(v55 + 8) );
      }
      v8 = ThreadObjectCompartmentId;
      v10 = v83;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v36, v37);
      if ( !*((_DWORD *)v36 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v36 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v36 + 64);
        }
        else
        {
          v36[64] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v36 + 64);
        }
      }
      v61 = *(_QWORD *)&v13[v14];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v61, &LockHandle);
      v62 = 0;
      if ( *(int *)(v61 + 8) >= 0 )
      {
        v63 = (_DWORD *)(v61 + 64);
        do
        {
          while ( *v63 )
            ;
          ++v62;
          v63 += 16;
        }
        while ( v62 <= *(_DWORD *)(v61 + 8) );
      }
    }
    v18 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v13[v14 + 8], &Enumerator);
    if ( !v18 )
    {
      v7 = a2;
      goto LABEL_13;
    }
  }
  v78 = *(_RTL_DYNAMIC_HASH_TABLE **)&v13[v14 + 8];
LABEL_122:
  RtlEndWeakEnumerationHashTable(v78, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v10, v79);
  return 261LL;
}
