/*
 * XREFs of TcpConnectionRundown @ 0x1C00C45FC
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00C4420 (McGenControlCallbackV2.c)
 *     TcpDoTraceRundown @ 0x1C0134720 (TcpDoTraceRundown.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C0052804 (TcpipEvaluateTlFilter.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qqx @ 0x1C00D3968 (McTemplateK0pqbr1qbr3qqx.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx @ 0x1C00D3A48 (McTemplateK0qqbr1qbr3qqhhhqx.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     NetioRingBufferPop @ 0x1C01343B4 (NetioRingBufferPop.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // bl
  unsigned __int16 v1; // r13
  PRTL_DYNAMIC_HASH_TABLE *v2; // rsi
  PKSPIN_LOCK v3; // rbx
  __int64 p_Blink; // r14
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // al
  unsigned __int8 ProcessId; // al
  __int64 v12; // rcx
  char v13; // bl
  int v14; // edi
  char ProcessSequenceNumber; // al
  int v16; // edx
  PKSPIN_LOCK v17; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  _LIST_ENTRY **v19; // rbx
  PKSPIN_LOCK v20; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v22; // rax
  UCHAR v23; // al
  char v24; // r8
  PKSPIN_LOCK v25; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rax
  PKSPIN_LOCK v27; // rbx
  __int64 v28; // rax
  UCHAR v29; // al
  PKSPIN_LOCK v30; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v31; // rax
  __int64 v32; // rbx
  UCHAR v33; // al
  int v34; // edx
  KIRQL v35; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A8h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v39[56]; // [rsp+D8h] [rbp-30h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+110h] [rbp+8h] BYREF
  __int64 v41; // [rsp+120h] [rbp+18h] BYREF
  __int64 v42; // [rsp+128h] [rbp+20h]
  _LIST_ENTRY **v43; // [rsp+130h] [rbp+28h] BYREF
  __int64 v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h] BYREF
  __int64 v46; // [rsp+148h] [rbp+40h]
  LARGE_INTEGER v47[12]; // [rsp+158h] [rbp+50h] BYREF

  memset(v39, 0, sizeof(v39));
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v47, 0, sizeof(v47));
  LocalTime.QuadPart = 0LL;
  *(_QWORD *)&TimeFields.Year = 0LL;
  *(_QWORD *)&TimeFields.Minute = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v35 = v0;
    v1 = 0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v1);
        v3 = (PKSPIN_LOCK)*v2;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
        while ( *((_DWORD *)v3 + 2) )
          ;
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v18 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v18 )
            break;
          p_Blink = (__int64)&v18[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v18[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v39,
              *(__int128 **)v6,
              *(_DWORD *)(v6 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)&v39[28],
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
            {
              v10 = TcpipEvaluateTlFilter(
                      *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
                      ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24) + 8LL),
                      **(_QWORD **)(**(_QWORD **)(p_Blink + 24) + 16LL),
                      *(_QWORD *)(*(_QWORD *)(p_Blink + 24) + 16LL),
                      p_Blink + 112,
                      p_Blink + 114,
                      *(PEPROCESS *)(p_Blink + 672));
              v7 = 65023LL;
              *(_WORD *)(p_Blink + 642) = *(_WORD *)(p_Blink + 642) & 0xFDFF | ((v10 & 1) << 9);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 642) & 0x200) != 0) )
            {
              v41 = 0LL;
              v42 = 0LL;
              if ( Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(p_Blink + 672));
                v12 = *(_QWORD *)(p_Blink + 16);
                v13 = ProcessId;
                v42 = 0LL;
                v41 = p_Blink;
                v14 = SOCKADDR_SIZE(*(_WORD *)(v12 + 24));
                ProcessSequenceNumber = PsGetProcessSequenceNumber(*(_QWORD *)(p_Blink + 672));
                McTemplateK0pqbr1qbr3qqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v16,
                  (unsigned int)&v41,
                  p_Blink,
                  v14,
                  (__int64)v39,
                  v14,
                  (__int64)&v39[28],
                  *(_DWORD *)(p_Blink + 108),
                  v13,
                  ProcessSequenceNumber);
              }
            }
            TcpTraceConnectionSummary(p_Blink, v7, v8, v9);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v17 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v17 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
            TcpDereferenceTcb(p_Blink);
            v5 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v5 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        while ( 1 )
        {
          v26 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v26 )
            break;
          v19 = &v26[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v26[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
          if ( (*((_BYTE *)v19 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v19[9][1].Blink,
              (__int64)v39,
              (__int128 *)v19[10][1].Flink->Flink,
              (int)v19[10][1].Flink->Blink,
              *((_WORD *)v19 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v19[9][1].Blink,
              (__int64)&v39[28],
              (__int128 *)(v19 + 13),
              *((_DWORD *)v19 + 30),
              *((_WORD *)v19 + 63));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *((_BYTE *)v19 + 131) ^= (*((_BYTE *)v19 + 131) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v19[9][1].Blink,
                                                                   (int)v19[10]->Blink->Flink->Flink,
                                                                   (__int64)v19[10][1].Flink->Flink,
                                                                   (__int64)(v19 + 13),
                                                                   (__int64)v19 + 124,
                                                                   (__int64)v19 + 126,
                                                                   (PEPROCESS)v19[11][3].Flink))) & 4;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v19 + 131) & 4) != 0) )
            {
              v43 = 0LL;
              v44 = 0LL;
              if ( Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                Flink = v19[11][3].Flink;
                if ( Flink )
                  PsGetProcessSequenceNumber(Flink);
                v22 = v19[9];
                v44 = 0LL;
                v43 = v19;
                v23 = SOCKADDR_SIZE((ADDRESS_FAMILY)v22[1].Blink);
                McTemplateK0pqbr1qbr3qqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v23,
                  (unsigned int)&v43,
                  (_DWORD)v19,
                  v23,
                  (__int64)v39,
                  v23,
                  (__int64)&v39[28],
                  3,
                  0,
                  v24);
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
            TcpDereferenceSynTcb(v19);
            v25 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v25 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
            TcpDereferenceSynTcb(v19);
            v20 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v20 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v31 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v32 = (__int64)v31;
          if ( !v31 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v31[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v32 + 56));
          if ( *(_BYTE *)(v32 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v32 + 48) + 24LL),
              (__int64)v39,
              **(__int128 ***)(*(_QWORD *)(v32 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 80) + 16LL) + 8LL),
              *(_WORD *)(v32 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v32 + 48) + 24LL),
              (__int64)&v39[28],
              (__int128 *)(v32 + 88),
              *(_DWORD *)(v32 + 108),
              *(_WORD *)(v32 + 76));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_BYTE *)(v32 + 68) = TcpipEvaluateTlFilter(
                                       *(_WORD *)(*(_QWORD *)(v32 + 48) + 24LL),
                                       ***(_DWORD ***)(*(_QWORD *)(v32 + 80) + 8LL),
                                       **(_QWORD **)(*(_QWORD *)(v32 + 80) + 16LL),
                                       v32 + 88,
                                       v32 + 74,
                                       v32 + 76,
                                       0LL);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || *(_BYTE *)(v32 + 68)) )
            {
              v45 = 0LL;
              v46 = 0LL;
              if ( Microsoft_Windows_TCPIPEnableBits < 0 )
              {
                v28 = *(_QWORD *)(v32 + 48);
                v46 = 0LL;
                v45 = v32;
                v29 = SOCKADDR_SIZE(*(_WORD *)(v28 + 24));
                McTemplateK0pqbr1qbr3qqx(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v29,
                  (unsigned int)&v45,
                  v32,
                  v29,
                  (__int64)v39,
                  v29,
                  (__int64)&v39[28],
                  10,
                  0,
                  0);
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v32 + 56));
            TcpDereferenceTimeWaitTcb(v32);
            v30 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v30 + 2) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v32 + 56));
            TcpDereferenceTimeWaitTcb(v32);
            v27 = (PKSPIN_LOCK)*v2;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
            while ( *((_DWORD *)v27 + 2) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v35;
    }
    KeAcquireSpinLockAtDpcLevel(&qword_1C020AA78);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop(TcpFailureTraceRingBuffer, v47);
      ExSystemTimeToLocalTime(&v47[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC97 < 0 )
      {
        SOCKADDR_SIZE(WORD2(v47[3].QuadPart));
        v33 = SOCKADDR_SIZE(v47[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v34,
          v33,
          v47[7].LowPart,
          v33,
          (__int64)v47,
          v34,
          (__int64)&v47[3].QuadPart + 4,
          v47[11].QuadPart,
          v47[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v47[11].QuadPart),
          v47[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel(&qword_1C020AA78);
    KeLowerIrql(v0);
  }
}
