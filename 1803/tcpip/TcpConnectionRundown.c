/*
 * XREFs of TcpConnectionRundown @ 0x1C00EB020
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00E86E0 (McGenControlCallbackV2.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C0056E34 (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // al
  unsigned __int16 v1; // r15
  char *v2; // rsi
  __int64 v3; // rdi
  __int64 p_Blink; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  UCHAR v7; // al
  int v8; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  _LIST_ENTRY **v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  __int64 v13; // rbx
  __int64 v14; // [rsp+28h] [rbp-E0h]
  __int64 v15; // [rsp+28h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-E0h]
  PEPROCESS Process; // [rsp+38h] [rbp-D0h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  __int64 v19; // [rsp+50h] [rbp-B8h]
  KIRQL v20; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[28]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v24[28]; // [rsp+BCh] [rbp-4Ch] BYREF
  GUID v25; // [rsp+D8h] [rbp-30h] BYREF
  GUID v26; // [rsp+E8h] [rbp-20h] BYREF
  GUID v27; // [rsp+F8h] [rbp-10h] BYREF

  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v1 = 0;
    v20 = v0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 152LL * v1;
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v3), &LockHandle);
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        while ( 1 )
        {
          v9 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
          if ( !v9 )
            break;
          p_Blink = (__int64)&v9[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v9[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v5 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v23,
              *(__int128 **)v5,
              *(_DWORD *)(v5 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v24,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_WORD *)(p_Blink + 618) = *(_WORD *)(p_Blink + 618) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                                   *(_WORD *)(*(_QWORD *)(p_Blink + 16)
                                                                                            + 24LL),
                                                                                   ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24)
                                                                                                 + 8LL),
                                                                                   **(_QWORD **)(**(_QWORD **)(p_Blink + 24)
                                                                                               + 16LL),
                                                                                   *(_QWORD *)(*(_QWORD *)(p_Blink + 24)
                                                                                             + 16LL),
                                                                                   p_Blink + 112,
                                                                                   p_Blink + 114,
                                                                                   *(PEPROCESS *)(p_Blink + 640)) & 1) << 9);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 618) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(p_Blink + 640));
              v6 = *(_QWORD *)(p_Blink + 16);
              *(_QWORD *)&v25.Data1 = p_Blink;
              *(_QWORD *)v25.Data4 = 0LL;
              v7 = SOCKADDR_SIZE(*(_WORD *)(v6 + 24));
              LODWORD(v19) = v8;
              LODWORD(v18) = *(_DWORD *)(p_Blink + 108);
              LODWORD(Process) = v7;
              LODWORD(v14) = v7;
              McTemplateK0pqbqbqq(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECTION_RUNDOWN,
                &v25,
                p_Blink,
                v14,
                v23,
                Process,
                v24,
                v18,
                v19);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v11 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          if ( !v11 )
            break;
          v10 = &v11[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v11[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
          if ( (*((_BYTE *)v10 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v10[9][1].Blink,
              (__int64)v23,
              (__int128 *)v10[10][1].Flink->Flink,
              (int)v10[10][1].Flink->Blink,
              *((_WORD *)v10 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v10[9][1].Blink,
              (__int64)v24,
              (__int128 *)(v10 + 13),
              *((_DWORD *)v10 + 30),
              *((_WORD *)v10 + 63));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *((_BYTE *)v10 + 131) ^= (*((_BYTE *)v10 + 131) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v10[9][1].Blink,
                                                                   (int)v10[10]->Blink->Flink->Flink,
                                                                   (__int64)v10[10][1].Flink->Flink,
                                                                   (__int64)(v10 + 13),
                                                                   (__int64)v10 + 124,
                                                                   (__int64)v10 + 126,
                                                                   (PEPROCESS)v10[11][3].Flink))) & 4;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v10 + 131) & 4) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              *(_QWORD *)&v26.Data1 = v10;
              *(_QWORD *)v26.Data4 = 0LL;
              LODWORD(v19) = 0;
              LODWORD(v18) = 3;
              LODWORD(Process) = SOCKADDR_SIZE((ADDRESS_FAMILY)v10[9][1].Blink);
              LODWORD(v15) = (_DWORD)Process;
              McTemplateK0pqbqbqq(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECTION_RUNDOWN,
                &v26,
                v10,
                v15,
                v23,
                Process,
                v24,
                v18,
                v19);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
          TcpDereferenceSynTcb(v10);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v12 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v13 = (__int64)v12;
          if ( !v12 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v12[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 56));
          if ( *(_BYTE *)(v13 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v13 + 48) + 24LL),
              (__int64)v23,
              **(__int128 ***)(*(_QWORD *)(v13 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 80) + 16LL) + 8LL),
              *(_WORD *)(v13 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v13 + 48) + 24LL),
              (__int64)v24,
              (__int128 *)(v13 + 88),
              *(_DWORD *)(v13 + 108),
              *(_WORD *)(v13 + 76));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_BYTE *)(v13 + 68) = TcpipEvaluateTlFilter(
                                       *(_WORD *)(*(_QWORD *)(v13 + 48) + 24LL),
                                       ***(_DWORD ***)(*(_QWORD *)(v13 + 80) + 8LL),
                                       **(_QWORD **)(*(_QWORD *)(v13 + 80) + 16LL),
                                       v13 + 88,
                                       v13 + 74,
                                       v13 + 76,
                                       0LL);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || *(_BYTE *)(v13 + 68))
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              *(_QWORD *)&v27.Data1 = v13;
              *(_QWORD *)v27.Data4 = 0LL;
              LODWORD(v19) = 0;
              LODWORD(v18) = 10;
              LODWORD(Process) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v13 + 48) + 24LL));
              LODWORD(v16) = (_DWORD)Process;
              McTemplateK0pqbqbqq(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECTION_RUNDOWN,
                &v27,
                v13,
                v16,
                v23,
                Process,
                v24,
                v18,
                v19);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v13 + 56));
          TcpDereferenceTimeWaitTcb(v13);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v20;
    }
    KeLowerIrql(v0);
  }
}
