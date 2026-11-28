/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C001A110
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00F367C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01065C4 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  __int64 v5; // r14
  int v6; // r8d
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // bp
  bool v13; // zf
  int v14; // ecx
  char v15; // al
  unsigned int LockArray_high; // eax
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24) + 4720LL) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (int)(a2 - *(_DWORD *)(v8 + 4724)) >= 0 )
    {
      RtlUpdateCurrentTimerWheelTick(v8 + 4720, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24) + 4720LL);
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 176;
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 176 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v10 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        v11 = *(_DWORD *)(v10 + 196);
        v12 = 0;
        if ( v11 && v11 - *(_DWORD *)(v10 + 192) <= 0 )
        {
          v13 = *(_BYTE *)(v10 + 128) == 1;
          *(_DWORD *)(v10 + 196) = 0;
          if ( v13 )
          {
            TcpCloseSynTcb((PKSPIN_LOCK)v10);
          }
          else
          {
            v14 = *(unsigned __int8 *)(v10 + 129);
            v15 = *(_BYTE *)(v10 + 166);
            *(_BYTE *)(v10 + 129) = v14 + 1;
            if ( (_BYTE)v14 == v15 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*(_QWORD *)(v10 + 72) + 128LL) + 8);
              v17 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)((v17 << 7) + *(_QWORD *)(*(_QWORD *)(v10 + 72) + 128LL) + 52);
              TcpCloseSynTcb((PKSPIN_LOCK)v10);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb(v10, (unsigned int)(v14 + 1), *(unsigned __int16 *)(v10 + 164) << (v14 + 1));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
            }
            else
            {
              v12 = 1;
              TcpRetransmitSynTcbSend(v10);
            }
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        }
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
        if ( (*(_BYTE *)(v10 + 130) & 1) != 0 )
        {
          if ( v12 )
          {
            v18 = *(_BYTE *)(v10 + 131);
            if ( (v18 & 1) == 0 )
            {
              *(_BYTE *)(v10 + 131) = v18 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24) + 4720LL, v10 + 176);
        v19 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24) + 4720LL);
        if ( v19 )
        {
          v5 = v19 - 176;
          _InterlockedIncrement((volatile signed __int32 *)(v19 - 176 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        TcpDereferenceSynTcb(v10);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
  }
}
