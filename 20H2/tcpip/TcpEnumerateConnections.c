/*
 * XREFs of TcpEnumerateConnections @ 0x1C00F7BA8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00F79D4 (TcpEnumerateConnectionType.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A2C80 (TcpDereferenceTimeWaitTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7660 (TcpDereferenceSynTcb.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 result; // rax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r13
  unsigned __int16 v12; // ax
  PRTL_DYNAMIC_HASH_TABLE *v13; // rdi
  PKSPIN_LOCK v14; // r14
  __int64 p_Blink; // r14
  KIRQL v16; // r12
  __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // r11
  PKSPIN_LOCK v20; // r14
  PKSPIN_LOCK v21; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  __int64 v23; // r14
  KIRQL v24; // r12
  __int64 v25; // rcx
  __int64 v26; // r11
  PKSPIN_LOCK v27; // r14
  PKSPIN_LOCK v28; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rax
  KIRQL v30; // r11
  _LIST_ENTRY *Flink; // rcx
  KIRQL v32; // r11
  __int64 v33; // rax
  PKSPIN_LOCK v34; // r14
  PKSPIN_LOCK v35; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v36; // r14
  _RTL_DYNAMIC_HASH_TABLE *v37; // rcx
  __int64 v38; // rdx
  unsigned __int16 v39; // [rsp+30h] [rbp-50h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-30h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v10 = 0;
  v11 = result;
  if ( result )
  {
    v12 = 0;
    v39 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v12);
        v14 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        while ( *((_DWORD *)v14 + 2) )
          ;
        RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
        while ( 1 )
        {
          v22 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
          if ( !v22 )
            break;
          if ( *a6 == a5 )
          {
            v37 = v13[1];
LABEL_53:
            RtlEndWeakEnumerationHashTable(v37, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v11, v38);
            return 261LL;
          }
          p_Blink = (__int64)&v22[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v22[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
            && (v17 = *(_QWORD *)(p_Blink + 16), v17 == v11)
            && **(_DWORD **)(p_Blink + 984) == ThreadObjectCompartmentId )
          {
            v18 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v17 + 24),
              a2 + 56LL * (unsigned int)*a6,
              *(__int128 **)v18,
              *(_DWORD *)(v18 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              56LL * (unsigned int)*a6 + v19 + 28,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = *(_BYTE *)(p_Blink + 681) & 1;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(p_Blink + 681) & 4) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*(_DWORD *)(p_Blink + 692) & 0x2000) != 0;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(p_Blink + 688);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(p_Blink + 689);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 728));
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = *(_QWORD *)(p_Blink + 744);
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = *(_QWORD *)(p_Blink + 752);
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (*(_BYTE *)(p_Blink + 681) & 0x10) == 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *(_DWORD *)(p_Blink + 108) + 1;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(p_Blink + 644) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v16);
            TcpDereferenceTcb(p_Blink);
            ++*a6;
            v20 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v20 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v16);
            TcpDereferenceTcb(p_Blink);
            v21 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v21 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        while ( 1 )
        {
          v29 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
          if ( !v29 )
            break;
          if ( *a6 == a5 )
          {
            v37 = v13[1] + 3;
            goto LABEL_53;
          }
          v23 = (__int64)&v29[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v29[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v23);
          if ( (*(_BYTE *)(v23 + 130) & 1) != 0
            && (v25 = *(_QWORD *)(v23 + 72), v25 == v11)
            && **(_DWORD **)(*(_QWORD *)(v23 + 88) + 88LL) == ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(v25 + 24),
              a2 + 56LL * (unsigned int)*a6,
              **(__int128 ***)(*(_QWORD *)(v23 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 80) + 16LL) + 8LL),
              *(_WORD *)(v23 + 124));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v23 + 72) + 24LL),
              56LL * (unsigned int)*a6 + v26 + 28,
              (__int128 *)(v23 + 104),
              *(_DWORD *)(v23 + 120),
              *(_WORD *)(v23 + 126));
            if ( a3 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*(_BYTE *)(v23 + 130) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*(_BYTE *)(v23 + 130) & 0x20) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *(_BYTE *)(v23 + 130) >> 7;
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *(unsigned __int8 *)(v23 + 163);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *(unsigned __int8 *)(v23 + 162);
              *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(v23 + 88) + 48LL));
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
              *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
              *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*(_DWORD *)(v23 + 168) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v23, v24);
            TcpDereferenceSynTcb(v23);
            ++*a6;
            v27 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v27 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v23, v24);
            TcpDereferenceSynTcb(v23);
            v28 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v28 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        while ( 1 )
        {
          v36 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
          if ( !v36 )
            break;
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v10 = 261;
            goto LABEL_56;
          }
          _InterlockedAdd((volatile signed __int32 *)&v36[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v36[2].Linkage.Blink);
          if ( BYTE5(v36[2].Signature)
            && (Flink = v36[2].Linkage.Flink, Flink == (_LIST_ENTRY *)v11)
            && v36[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (__int16)Flink[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              (__int128 *)v36[3].Linkage.Blink[1].Flink->Flink,
              (int)v36[3].Linkage.Blink[1].Flink->Blink,
              WORD1(v36[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v36[2].Linkage.Flink[1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)&v36[3].Signature,
              HIDWORD(v36[4].Linkage.Blink),
              WORD2(v36[3].Linkage.Flink));
            if ( a3 )
            {
              v33 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v33 + a3) = 0LL;
              *(_OWORD *)(v33 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = 6;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v36[2].Linkage.Blink, v32);
            TcpDereferenceTimeWaitTcb((__int64)v36);
            ++*a6;
            v34 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v34 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v36[2].Linkage.Blink, v30);
            TcpDereferenceTimeWaitTcb((__int64)v36);
            v35 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            while ( *((_DWORD *)v35 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = ++v39;
        if ( v39 < (unsigned __int16)PartitionCount )
          continue;
        break;
      }
    }
LABEL_56:
    InetDereferenceAf(v11, v9);
    return v10;
  }
  return result;
}
