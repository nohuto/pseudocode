/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C0062E90
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009C50C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C00FF984 (TcpStartTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0110B60 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // rsi
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v9; // rbx
  KSPIN_LOCK *v10; // rbp
  KSPIN_LOCK *v11; // rcx
  int v12; // eax
  char v13; // r14
  __int64 v14; // rax
  bool v15; // zf
  int v16; // ecx
  __int64 v17; // rdx
  KSPIN_LOCK v18; // rax
  PKSPIN_LOCK v19; // rbp
  char v20; // al
  __int64 v21; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4724)) >= 0 )
    {
      RtlUpdateCurrentTimerWheelTick(v7 + 4720, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 176);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 176 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v6 )
      {
        v9 = v6;
        v10 = v6;
        v11 = v6;
        v6 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v11);
        v12 = *((_DWORD *)v10 + 49);
        v13 = 0;
        if ( v12 )
        {
          v14 = (unsigned int)(v12 - *((_DWORD *)v10 + 48));
          if ( (int)v14 <= 0 )
          {
            v15 = *((_BYTE *)v9 + 128) == 1;
            *((_DWORD *)v9 + 49) = 0;
            if ( v15 )
            {
              TcpCloseSynTcb(v9);
            }
            else
            {
              v16 = *((unsigned __int8 *)v9 + 129);
              *((_BYTE *)v9 + 129) = v16 + 1;
              if ( (_BYTE)v16 == *((_BYTE *)v9 + 166) )
              {
                LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
                v17 = 3 * v14;
                v18 = v9[9];
                ++*(_DWORD *)((v17 << 6) + *(_QWORD *)(v18 + 128) + 8);
                LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
                --*(_DWORD *)(192 * v18 + *(_QWORD *)(v9[9] + 128) + 68);
                TcpCloseSynTcb(v9);
              }
              else if ( SynDropRate )
              {
                TcpStartTimerSynTcb(v9, (unsigned int)(v16 + 1), *((unsigned __int16 *)v9 + 82) << (v16 + 1));
                KeReleaseSpinLockFromDpcLevel(v9);
              }
              else
              {
                v13 = 1;
                TcpRetransmitSynTcbSend(v9);
              }
            }
            KeAcquireSpinLockAtDpcLevel(v9);
          }
        }
        v19 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v19 + 2) )
          ;
        if ( (*((_BYTE *)v9 + 130) & 1) != 0 )
        {
          if ( v13 )
          {
            v20 = *((_BYTE *)v9 + 131);
            if ( (v20 & 1) == 0 )
            {
              *((_BYTE *)v9 + 131) = v20 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL, v9 + 22);
        v21 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
        if ( v21 )
        {
          v6 = (KSPIN_LOCK *)(v21 - 176);
          _InterlockedIncrement((volatile signed __int32 *)(v21 - 176 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel(v9);
        TcpDereferenceSynTcb(v9);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 408 * HIDWORD(KeGetPcr()[1].LockArray) + 402) = 1;
    }
  }
}
