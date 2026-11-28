/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C00311F0
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpSatisfyReceiveRequests @ 0x1C002E650 (TcpSatisfyReceiveRequests.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00D7274 (TcpStartRcvWndTuningTimer.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(unsigned __int16 *SpinLock, int a2)
{
  __int64 v2; // rbp
  char v4; // r14
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int16 v11; // ax
  int v12; // eax
  KSPIN_LOCK v13; // rbp
  unsigned __int16 v14; // cx
  int v15; // eax
  __int64 v16; // rdi
  KSPIN_LOCK v17; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v19; // zf
  LONG v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // [rsp+90h] [rbp+8h]

  v2 = a2;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[4] & 8) != 0 )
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
        v8[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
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
        || 10000 * (v2 - (unsigned int)v10) >= (__int64)(*((_QWORD *)SpinLock + 19)
                                                       - *((_QWORD *)SpinLock + 20)
                                                       - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_28;
      }
      ++*((_DWORD *)SpinLock + 42);
    }
    v11 = SpinLock[4];
    if ( (v11 & 2) == 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v21 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v22 = 11LL;
          goto LABEL_43;
        }
      }
      else
      {
        SpinLock[4] = v11 | 4;
        v12 = v10 + 10;
        *((_DWORD *)SpinLock + 87) = v10 + 10;
        if ( (_DWORD)v10 == -10 )
        {
          *((_DWORD *)SpinLock + 87) = 1;
          v12 = 1;
        }
        v13 = *((_QWORD *)SpinLock + 18);
        LOBYTE(v23) = 0;
        v14 = SpinLock[4];
        if ( v12 )
        {
          if ( (v14 & 1) != 0 )
            SpinLock[4] = v14 & 0xFFFE;
          v15 = v12 - v10;
          if ( v15 <= 0 )
            v16 = 1LL;
          else
            v16 = 10000LL * v15;
          v17 = v16 + MEMORY[0xFFFFF78000000008];
          v23 = -v16;
          *((_QWORD *)SpinLock + 20) = -v16;
          *((_QWORD *)SpinLock + 18) = v17;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v19 = (SpinLock[4] & 8) == 0;
          *((_QWORD *)SpinLock + 19) = UnbiasedInterruptTime;
          v20 = 1;
          if ( v19 )
            v20 = 100;
          KeSetTimerEx((PKTIMER)(SpinLock + 124), (LARGE_INTEGER)-v16, v20, (PKDPC)(SpinLock + 92));
        }
        else if ( (v14 & 1) == 0 )
        {
          SpinLock[4] = v14 | 1;
          KeCancelTimer((PKTIMER)(SpinLock + 124));
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
          McTemplateK0qqqqqxxiq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            ((int)SpinLock - (int)TimerTable) / 408,
            (SpinLock[4] >> 3) & 1,
            1,
            HIDWORD(KeGetPcr()[1].LockArray),
            ((int)SpinLock - (int)TimerTable) / 408,
            v10,
            *((_DWORD *)SpinLock + 87),
            v13,
            *((_QWORD *)SpinLock + 18),
            v23,
            (SpinLock[4] & 8) != 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v21 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v22 = 10LL;
LABEL_43:
          WPP_SF_Dd(v21, v22, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
        }
      }
    }
  }
LABEL_28:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
