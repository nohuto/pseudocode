/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     InetGetRandomRngNumber @ 0x1C00EA924 (InetGetRandomRngNumber.c)
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  bool v9; // di
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  unsigned int v11; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rsi
  _LIST_ENTRY **p_Blink; // rdi
  unsigned __int64 MicrosecondCount; // rax
  char v15; // al
  int v17; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v6 = a2;
  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
  if ( *(_BYTE *)(a1 + 144) )
  {
    v9 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 143) )
    {
      v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 143) = 1;
      RtlInitEnumerationHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    v11 = 0;
    v12 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    if ( !v12 )
      goto LABEL_14;
    do
    {
      p_Blink = &v12[-2].Linkage.Blink;
      _InterlockedIncrement((volatile signed __int32 *)&v12[2].Signature);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (BYTE2(v12[24].Linkage.Flink) & 1) != 0
        && (__int64)p_Blink[82] - *a6 < 0
        && a5 > (unsigned __int16)InetGetRandomRngNumber((_WORD *)(*((_QWORD *)&p_Blink[2][5].Flink[1].Blink->Flink + v6)
                                                                 + 80LL)) )
      {
        ++v11;
        TcpSystemAbortTcb((__int64)&v12[-2].Linkage.Blink);
      }
      TcpDereferenceTcb((__int64)&v12[-2].Linkage.Blink);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 1);
      *a3 = MicrosecondCount;
      if ( (__int64)(MicrosecondCount - *a4) > 0 )
        break;
      v12 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    while ( v12 );
    if ( v12 )
    {
      v15 = *(_BYTE *)(a1 + 143);
    }
    else
    {
LABEL_14:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
      v15 = 0;
      *(_BYTE *)(a1 + 143) = 0;
    }
    v9 = v15 == 0;
    *(_BYTE *)(a1 + 144) = v15 == 0;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_1C01E9D40, v11);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v17 = v11;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_1fe4fc54d24f39b2da3af8e65f0d0caf_Traceguids,
        (a1 - (__int64)PartitionTable) / 152,
        v17);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v9;
}
