/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x1C0037D50
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     WPP_SF_DDDDI @ 0x1C0141818 (WPP_SF_DDDDI.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMppEvaluateFootprint @ 0x1C01466FC (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0146A30 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1C0146CC8 (TcpMppStartEpisode.c)
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  LONG StateEvent; // ebp
  LONG v9; // ebx
  __int64 v10; // r9
  int v11; // esi
  signed __int32 v12; // r14d
  unsigned __int32 v13; // eax
  unsigned __int32 v14; // ecx
  int v15; // eax
  _QWORD *v16; // r12
  int v17; // edx
  signed __int32 v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned __int64 v22; // rbx
  int v23; // r14d
  unsigned int v24; // ebp
  unsigned __int16 v25; // cx
  int v26; // edx
  unsigned int v27; // esi
  char *v28; // rbx
  __int64 v29; // r8
  __int64 v30; // r8
  unsigned __int64 v32; // [rsp+40h] [rbp-68h] BYREF
  __int64 MicrosecondCount; // [rsp+48h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+8h]
  char v36; // [rsp+B8h] [rbp+10h]

  v35 = *(_DWORD *)(a1 + 380);
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v9 = KeReadStateEvent(HighNonPagedPoolEvent);
  v11 = 0;
  v12 = _InterlockedCompareExchange(&dword_1C0206098, v9, v9 == 0);
  if ( _InterlockedCompareExchange(&dword_1C0206094, StateEvent, StateEvent == 0) == StateEvent )
  {
    v13 = _InterlockedExchangeAdd(&dword_1C0206120, 0);
    v14 = _InterlockedExchangeAdd(&dword_1C0206124, 0);
    if ( v9 || !v13 || v14 <= v13 )
      goto LABEL_9;
  }
  else if ( !StateEvent )
  {
    goto LABEL_9;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint() )
    TcpMppStartEpisode(a2, a4);
LABEL_9:
  if ( v9 != v12 && v9 && !_InterlockedExchangeAdd(&dword_1C02060CC, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0206D60 + 1);
  v15 = *(_DWORD *)(a1 + 380);
  v16 = (_QWORD *)(a1 + 176);
  do
  {
    v17 = v15;
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0206080, 0);
    *(_DWORD *)(a1 + 380) = v18;
    v19 = 2LL * (v18 & 1);
    *(_DWORD *)(a1 + 384) = HIDWORD(TcpMpcb[v19 + 1]);
    *v16 = TcpMpcb[v19];
    v15 = *(_DWORD *)(a1 + 380);
  }
  while ( v17 != v15 );
  if ( !v9 || (v36 = 0, _InterlockedExchangeAdd(&dword_1C02060CC, 0)) )
    v36 = 1;
  v20 = v35;
  if ( v35 != *(_DWORD *)(a1 + 380) )
  {
    if ( !*(_BYTE *)(a1 + 407) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1C0206080 + 1);
      *(_BYTE *)(a1 + 407) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        v35,
        a2,
        v35,
        *(_DWORD *)(a1 + 380),
        *(_DWORD *)(a1 + 384),
        *v16);
    }
  }
  if ( *(_BYTE *)(a1 + 407) )
  {
    v21 = (unsigned __int16)PartitionCount / a3;
    if ( !v21 )
      v21 = 1;
    v22 = 0x3DEuLL / v21;
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0LL, v20, v10);
    v23 = 0;
    v24 = a2;
    v32 = MicrosecondCount + v22;
    v25 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
      goto LABEL_34;
    do
    {
      v26 = *(_DWORD *)(a1 + 384);
      if ( !v26 )
        break;
      if ( (unsigned __int8)TcpPartitionStartOrContinueMppEvaluation(
                              (unsigned int)PartitionTable + 152 * v24,
                              a2,
                              (unsigned int)&MicrosecondCount,
                              (unsigned int)&v32,
                              v26,
                              a1 + 176) )
        ++v11;
      v25 = PartitionCount;
      ++v23;
      v32 += v22;
      v24 += a3;
    }
    while ( v24 < (unsigned __int16)PartitionCount );
    if ( v11 == v23 )
    {
LABEL_34:
      v27 = a2;
      if ( a2 < v25 )
      {
        do
        {
          if ( !*(_DWORD *)(a1 + 384) )
            break;
          v28 = (char *)PartitionTable + 152 * v27;
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v28, &LockHandle);
          v28[144] = 0;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v27 += a3;
        }
        while ( v27 < (unsigned __int16)PartitionCount );
      }
      v29 = *(unsigned int *)(a1 + 380);
      *(_BYTE *)(a1 + 407) = 0;
      TcpMppNotifyConsumerStop(a2, a4, v29);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_DDDDI(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          v30,
          a2,
          v35,
          *(_DWORD *)(a1 + 380),
          *(_DWORD *)(a1 + 384),
          *v16);
      }
    }
  }
  return *(_BYTE *)(a1 + 407) || v36;
}
