/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C004F144
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00C8408 (TcpStartRcvWndTuningTimer.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C008F0D0 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v2; // rsi
  char v4; // r14
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int16 v11; // ax
  int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx

  v2 = a2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( (SpinLock[1] & 8) != 0 )
  {
    v4 = 0;
    if ( (_DWORD)v2 )
    {
      v5 = *((_DWORD *)SpinLock + 87);
      if ( !v5 || (int)v2 - v5 < 0 )
      {
        *((_DWORD *)SpinLock + 87) = v2;
        v4 = 1;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = MEMORY[0xFFFFF78000000008];
      v8 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v8[3] )
      {
        v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
        v8[3] = v7;
      }
      v9 = v8[2];
    }
    else
    {
      v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10 = v9 / 0x3E8;
    if ( !v4 )
    {
      if ( !(_DWORD)v2
        || 10000 * (v2 - (unsigned int)v10) >= (__int64)(SpinLock[19] - SpinLock[20] - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_17;
      }
      ++*((_DWORD *)SpinLock + 42);
    }
    v11 = *((_WORD *)SpinLock + 4);
    if ( (v11 & 2) == 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v14 = (char *)SpinLock
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)SpinLock - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v15 = 11LL;
          goto LABEL_28;
        }
      }
      else
      {
        *((_WORD *)SpinLock + 4) = v11 | 4;
        v12 = v10 + 10;
        if ( (_DWORD)v10 == -10 )
          v12 = 1;
        *((_DWORD *)SpinLock + 87) = v12;
        TcpTimerReschedule(SpinLock, (unsigned int)v10);
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v14 = (char *)SpinLock
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)SpinLock - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v15 = 10LL;
LABEL_28:
          WPP_SF_Dd(
            *((_QWORD *)v13 + 3),
            v15,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v14 >> 63) + (v14 >> 8),
            v10);
        }
      }
    }
  }
LABEL_17:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
