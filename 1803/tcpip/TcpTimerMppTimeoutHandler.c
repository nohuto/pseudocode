/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x1C001AC80
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     WPP_SF_DDDDI @ 0x1C00FDB70 (WPP_SF_DDDDI.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMppEvaluateFootprint @ 0x1C0108724 (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0108B7C (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1C0108FD0 (TcpMppStartEpisode.c)
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r15d
  unsigned int v7; // r12d
  LONG StateEvent; // ebp
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  LONG v12; // ebx
  __int64 v13; // r8
  signed __int32 v14; // r14d
  unsigned int v15; // eax
  int v16; // eax
  _QWORD *v17; // r14
  int v18; // edx
  signed __int32 v19; // ecx
  __int64 v20; // rcx
  bool v21; // bp
  unsigned int v23; // eax
  unsigned __int64 v24; // rbx
  int v25; // r13d
  unsigned __int16 v26; // cx
  int v27; // edx
  unsigned int v28; // ebx
  unsigned int v29; // esi
  char *v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r8
  unsigned __int64 v33; // [rsp+48h] [rbp-70h] BYREF
  __int64 MicrosecondCount; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-60h] BYREF

  v4 = *(_DWORD *)(a1 + 380);
  v7 = a2;
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v9 = 0;
  v12 = KeReadStateEvent(HighNonPagedPoolEvent);
  v14 = _InterlockedCompareExchange(&dword_1C01E9018, v12, v12 == 0);
  if ( _InterlockedCompareExchange(&dword_1C01E9014, StateEvent, StateEvent == 0) == StateEvent )
  {
    v15 = _InterlockedExchangeAdd(&dword_1C01E90A0, 0);
    v11 = (unsigned int)_InterlockedExchangeAdd(&dword_1C01E90A4, 0);
    if ( v12 || !v15 || (unsigned int)v11 <= v15 )
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint(v11, v10, v13, 1LL) )
    TcpMppStartEpisode(v7, a4);
LABEL_3:
  if ( v12 != v14 && v12 && !_InterlockedExchangeAdd(&dword_1C01E904C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01E9D40 + 1);
  v16 = *(_DWORD *)(a1 + 380);
  v17 = (_QWORD *)(a1 + 176);
  do
  {
    v18 = v16;
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E9000, 0);
    *(_DWORD *)(a1 + 380) = v19;
    v20 = 2LL * (v19 & 1);
    *(_DWORD *)(a1 + 384) = HIDWORD(TcpMpcb[v20 + 1]);
    *v17 = TcpMpcb[v20];
    v16 = *(_DWORD *)(a1 + 380);
  }
  while ( v18 != v16 );
  v21 = !v12 || _InterlockedExchangeAdd(&dword_1C01E904C, 0);
  if ( v4 != *(_DWORD *)(a1 + 380) )
  {
    if ( !*(_BYTE *)(a1 + 407) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1C01E9000 + 1);
      *(_BYTE *)(a1 + 407) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        TcpMpcb,
        v7,
        v4,
        *(_DWORD *)(a1 + 380),
        *(_DWORD *)(a1 + 384),
        *v17);
    }
  }
  if ( *(_BYTE *)(a1 + 407) )
  {
    v23 = (unsigned __int16)PartitionCount / a3;
    if ( !v23 )
      v23 = 1;
    v24 = 0x3DEuLL / v23;
    MicrosecondCount = TcpQueryMicrosecondCount(v7, 0LL);
    v25 = 0;
    v33 = MicrosecondCount + v24;
    v26 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
      goto LABEL_40;
    do
    {
      v27 = *(_DWORD *)(a1 + 384);
      if ( !v27 )
        break;
      if ( (unsigned __int8)TcpPartitionStartOrContinueMppEvaluation(
                              (unsigned int)PartitionTable + 152 * v7,
                              a2,
                              (unsigned int)&MicrosecondCount,
                              (unsigned int)&v33,
                              v27,
                              a1 + 176) )
        ++v9;
      v26 = PartitionCount;
      ++v25;
      v33 += v24;
      v7 += a3;
    }
    while ( v7 < (unsigned __int16)PartitionCount );
    if ( v9 == v25 )
    {
LABEL_40:
      v28 = a2;
      v29 = a2;
      if ( a2 < v26 )
      {
        do
        {
          if ( !*(_DWORD *)(a1 + 384) )
            break;
          v30 = (char *)PartitionTable + 152 * v29;
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v30, &LockHandle);
          v30[144] = 0;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v29 += a3;
        }
        while ( v29 < (unsigned __int16)PartitionCount );
        v28 = a2;
      }
      v31 = *(unsigned int *)(a1 + 380);
      *(_BYTE *)(a1 + 407) = 0;
      TcpMppNotifyConsumerStop(v28, a4, v31);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_DDDDI(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          v32,
          v28,
          v4,
          *(_DWORD *)(a1 + 380),
          *(_DWORD *)(a1 + 384),
          *v17);
      }
    }
  }
  return *(_BYTE *)(a1 + 407) || v21;
}
