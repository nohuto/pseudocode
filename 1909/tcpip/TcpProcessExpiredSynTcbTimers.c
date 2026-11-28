/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C0040C80
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0137D88 (TcpStartTimerSynTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C013A4B4 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCloseSynTcb @ 0x1C01450F4 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C014609C (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rsi
  __int64 v6; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KSPIN_LOCK *v10; // rcx
  int v11; // eax
  char v12; // r14
  bool v13; // zf
  int v14; // ecx
  unsigned int LockArray_high; // eax
  __int64 v16; // rdx
  PKSPIN_LOCK v17; // rbp
  char v18; // al
  __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v2, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v6 + 4724)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v6 + 4720, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 176);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 176 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v8 = v5;
        v9 = v5;
        v10 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v10);
        v11 = *((_DWORD *)v9 + 49);
        v12 = 0;
        if ( v11 && v11 - *((_DWORD *)v9 + 48) <= 0 )
        {
          v13 = *((_BYTE *)v8 + 128) == 1;
          *((_DWORD *)v8 + 49) = 0;
          if ( v13 )
          {
            TcpCloseSynTcb(v8);
          }
          else
          {
            v14 = *((unsigned __int8 *)v8 + 129);
            *((_BYTE *)v8 + 129) = v14 + 1;
            if ( (_BYTE)v14 == *((_BYTE *)v8 + 166) )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(v8[9] + 128) + 8);
              v16 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)((v16 << 7) + *(_QWORD *)(v8[9] + 128) + 52);
              TcpCloseSynTcb(v8);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb(v8, (unsigned int)(v14 + 1), *((unsigned __int16 *)v8 + 82) << (v14 + 1));
              KeReleaseSpinLockFromDpcLevel(v8);
            }
            else
            {
              v12 = 1;
              TcpRetransmitSynTcbSend(v8);
            }
          }
          KeAcquireSpinLockAtDpcLevel(v8);
        }
        v17 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v17 + 2) )
          ;
        if ( (*((_BYTE *)v8 + 130) & 1) != 0 )
        {
          if ( v12 )
          {
            v18 = *((_BYTE *)v8 + 131);
            if ( (v18 & 1) == 0 )
            {
              *((_BYTE *)v8 + 131) = v18 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL, v8 + 22);
        v19 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
        if ( v19 )
        {
          v5 = (KSPIN_LOCK *)(v19 - 176);
          _InterlockedIncrement((volatile signed __int32 *)(v19 - 176 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel(v8);
        TcpDereferenceSynTcb(v8);
      }
    }
  }
}
