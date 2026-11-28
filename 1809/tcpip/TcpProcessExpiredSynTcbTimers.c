/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C0037310
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009B900 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0135874 (TcpStartTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0143754 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01445B8 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(PKSPIN_LOCK *a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rsi
  int v6; // r8d
  _DWORD *v7; // rax
  PKSPIN_LOCK v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v10; // rbx
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK *v12; // rcx
  int v13; // eax
  char v14; // r14
  bool v15; // zf
  int v16; // ecx
  char v17; // al
  unsigned int LockArray_high; // eax
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*a1, &LockHandle);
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
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1[3] + 590) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = a1[3];
    if ( (int)(a2 - *((_DWORD *)v8 + 1181)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8 + 590, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1[3] + 590);
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 176);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 176 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v10 = v5;
        v11 = v5;
        v12 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v12);
        v13 = *((_DWORD *)v11 + 49);
        v14 = 0;
        if ( v13 && v13 - *((_DWORD *)v11 + 48) <= 0 )
        {
          v15 = *((_BYTE *)v10 + 128) == 1;
          *((_DWORD *)v10 + 49) = 0;
          if ( v15 )
          {
            TcpCloseSynTcb(v10);
          }
          else
          {
            v16 = *((unsigned __int8 *)v10 + 129);
            v17 = *((_BYTE *)v10 + 166);
            *((_BYTE *)v10 + 129) = v16 + 1;
            if ( (_BYTE)v16 == v17 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(v10[9] + 128) + 8);
              v19 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)((v19 << 7) + *(_QWORD *)(v10[9] + 128) + 52);
              TcpCloseSynTcb(v10);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb(v10, (unsigned int)(v16 + 1), *((unsigned __int16 *)v10 + 82) << (v16 + 1));
              KeReleaseSpinLockFromDpcLevel(v10);
            }
            else
            {
              v14 = 1;
              TcpRetransmitSynTcbSend(v10);
            }
          }
          KeAcquireSpinLockAtDpcLevel(v10);
        }
        RtlAcquireScalableWriteLockAtDpcLevel(*a1, &LockHandle);
        if ( (*((_BYTE *)v10 + 130) & 1) != 0 )
        {
          if ( v14 )
          {
            v20 = *((_BYTE *)v10 + 131);
            if ( (v20 & 1) == 0 )
            {
              *((_BYTE *)v10 + 131) = v20 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(a1[3] + 590, v10 + 22);
        v21 = RtlGetNextExpiredTimerWheelEntry(a1[3] + 590);
        if ( v21 )
        {
          v5 = (KSPIN_LOCK *)(v21 - 176);
          _InterlockedIncrement((volatile signed __int32 *)(v21 - 176 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel(v10);
        TcpDereferenceSynTcb(v10);
      }
    }
  }
}
