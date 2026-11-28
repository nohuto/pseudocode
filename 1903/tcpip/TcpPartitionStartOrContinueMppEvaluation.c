/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x1C01442C8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C005AE00 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     TcpSystemAbortTcb @ 0x1C013EE74 (TcpSystemAbortTcb.c)
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  PKSPIN_LOCK v6; // rdi
  KSPIN_LOCK *v8; // rcx
  bool v11; // di
  _RTL_DYNAMIC_HASH_TABLE *v12; // rcx
  unsigned int v13; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rbp
  _QWORD *v15; // r15
  PKSPIN_LOCK v16; // rdi
  unsigned __int64 MicrosecondCount; // rax
  char v18; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v21; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+98h] [rbp+10h]

  v22 = a2;
  v6 = *(PKSPIN_LOCK *)a1;
  v8 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v8, &LockHandle);
  while ( *((_DWORD *)v6 + 2) )
    ;
  if ( *(_BYTE *)(a1 + 168) )
  {
    v11 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 167) )
    {
      v12 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 167) = 1;
      RtlInitEnumerationHashTable(v12, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    }
    v13 = 0;
    v14 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    if ( !v14 )
      goto LABEL_19;
    v15 = a6;
    do
    {
      _InterlockedIncrement((volatile signed __int32 *)&v14[2].Signature);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (BYTE2(v14[25].Linkage.Flink) & 1) != 0 && (__int64)v14[27].Linkage.Flink - *v15 < 0 )
      {
        SystemPrng(&v21, 2LL);
        if ( a5 > v21 )
        {
          ++v13;
          TcpSystemAbortTcb(&v14[-2].Linkage.Blink);
        }
      }
      TcpDereferenceTcb((__int64)&v14[-2].Linkage.Blink);
      v16 = *(PKSPIN_LOCK *)a1;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
        ;
      MicrosecondCount = TcpQueryMicrosecondCount(v22, 1);
      *a3 = MicrosecondCount;
      if ( (__int64)(MicrosecondCount - *a4) > 0 )
        break;
      v14 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    }
    while ( v14 );
    if ( v14 )
    {
      v18 = *(_BYTE *)(a1 + 167);
    }
    else
    {
LABEL_19:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
      v18 = 0;
      *(_BYTE *)(a1 + 167) = 0;
    }
    v11 = v18 == 0;
    *(_BYTE *)(a1 + 168) = v18 == 0;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_1C020AAC0, v13);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_52e05aceb025309a390cccc1a7a40aed_Traceguids,
        (a1 - (__int64)PartitionTable) / 192,
        v13);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v11;
}
