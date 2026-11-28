/*
 * XREFs of TcpConnectionRundown @ 0x1C00D39BC
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00D37E0 (McGenControlCallbackV2.c)
 *     TcpDoTraceRundown @ 0x1C0131C80 (TcpDoTraceRundown.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C001FC6C (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qqx @ 0x1C00E2D0C (McTemplateK0pqbr1qbr3qqx.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // al
  unsigned __int16 v1; // r12
  char *v2; // r15
  __int64 v3; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // al
  unsigned __int8 ProcessId; // al
  __int64 v11; // rcx
  char v12; // bl
  int v13; // edi
  char ProcessStartKey; // al
  int v15; // edx
  _LIST_ENTRY **v16; // rbx
  _LIST_ENTRY *Flink; // rcx
  UCHAR v18; // al
  char v19; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  UCHAR v21; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  __int64 v23; // rbx
  KIRQL v24; // [rsp+68h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v27[28]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v28[28]; // [rsp+CCh] [rbp-3Ch] BYREF
  _QWORD v29[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v30[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v31[2]; // [rsp+108h] [rbp+0h] BYREF

  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v1 = 0;
    v24 = v0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 152LL * v1;
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v3), &LockHandle);
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        for ( i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
              i;
              i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator) )
        {
          p_Blink = (__int64)&i[-2].Linkage.Blink;
          _InterlockedIncrement((volatile signed __int32 *)&i[2].Signature);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v27,
              *(__int128 **)v6,
              *(_DWORD *)(v6 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v28,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
            {
              v9 = TcpipEvaluateTlFilter(
                     *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
                     ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24) + 8LL),
                     **(_QWORD **)(**(_QWORD **)(p_Blink + 24) + 16LL),
                     *(_QWORD *)(*(_QWORD *)(p_Blink + 24) + 16LL),
                     p_Blink + 112,
                     p_Blink + 114,
                     *(PEPROCESS *)(p_Blink + 712));
              v7 = 65023LL;
              *(_WORD *)(p_Blink + 690) = *(_WORD *)(p_Blink + 690) & 0xFDFF | ((v9 & 1) << 9);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 690) & 0x200) != 0)
              && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(p_Blink + 712));
              v11 = *(_QWORD *)(p_Blink + 16);
              v12 = ProcessId;
              v29[0] = p_Blink;
              v29[1] = 0LL;
              v13 = SOCKADDR_SIZE(*(_WORD *)(v11 + 24));
              ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(p_Blink + 712));
              McTemplateK0pqbr1qbr3qqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v15,
                (unsigned int)v29,
                p_Blink,
                v13,
                (__int64)v27,
                v13,
                (__int64)v28,
                *(_DWORD *)(p_Blink + 108),
                v12,
                ProcessStartKey);
            }
            TcpTraceConnectionSummary(p_Blink, v7, v8);
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          if ( !v20 )
            break;
          v16 = &v20[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v20[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
          if ( (*((_BYTE *)v16 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v16[9][1].Blink,
              (__int64)v27,
              (__int128 *)v16[10][1].Flink->Flink,
              (int)v16[10][1].Flink->Blink,
              *((_WORD *)v16 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v16[9][1].Blink,
              (__int64)v28,
              (__int128 *)(v16 + 13),
              *((_DWORD *)v16 + 30),
              *((_WORD *)v16 + 63));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *((_BYTE *)v16 + 131) ^= (*((_BYTE *)v16 + 131) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v16[9][1].Blink,
                                                                   (int)v16[10]->Blink->Flink->Flink,
                                                                   (__int64)v16[10][1].Flink->Flink,
                                                                   (__int64)(v16 + 13),
                                                                   (__int64)v16 + 124,
                                                                   (__int64)v16 + 126,
                                                                   (PEPROCESS)v16[11][3].Flink))) & 4;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v16 + 131) & 4) != 0)
              && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              Flink = v16[11][3].Flink;
              if ( Flink )
                PsGetProcessStartKey(Flink);
              v30[0] = v16;
              v30[1] = 0LL;
              v18 = SOCKADDR_SIZE((ADDRESS_FAMILY)v16[9][1].Blink);
              McTemplateK0pqbr1qbr3qqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v18,
                (unsigned int)v30,
                (_DWORD)v16,
                v18,
                (__int64)v27,
                v18,
                (__int64)v28,
                3,
                0,
                v19);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
          TcpDereferenceSynTcb(v16);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v22 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v23 = (__int64)v22;
          if ( !v22 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v22[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 56));
          if ( *(_BYTE *)(v23 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v23 + 48) + 24LL),
              (__int64)v27,
              **(__int128 ***)(*(_QWORD *)(v23 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 80) + 16LL) + 8LL),
              *(_WORD *)(v23 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v23 + 48) + 24LL),
              (__int64)v28,
              (__int128 *)(v23 + 88),
              *(_DWORD *)(v23 + 108),
              *(_WORD *)(v23 + 76));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_BYTE *)(v23 + 68) ^= (TcpipEvaluateTlFilter(
                                         *(_WORD *)(*(_QWORD *)(v23 + 48) + 24LL),
                                         ***(_DWORD ***)(*(_QWORD *)(v23 + 80) + 8LL),
                                         **(_QWORD **)(*(_QWORD *)(v23 + 80) + 16LL),
                                         v23 + 88,
                                         v23 + 74,
                                         v23 + 76,
                                         0LL) ^ *(_BYTE *)(v23 + 68)) & 1;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v23 + 68) & 1) != 0)
              && Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v31[0] = v23;
              v31[1] = 0LL;
              v21 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v23 + 48) + 24LL));
              McTemplateK0pqbr1qbr3qqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v21,
                (unsigned int)v31,
                v23,
                v21,
                (__int64)v27,
                v21,
                (__int64)v28,
                10,
                0,
                0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v23 + 56));
          TcpDereferenceTimeWaitTcb(v23);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v24;
    }
    KeLowerIrql(v0);
  }
}
