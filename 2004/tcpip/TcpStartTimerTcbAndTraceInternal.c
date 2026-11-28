/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C0061178 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FE75C (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109050 (TcpDelayOrScheduleAck.c)
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011562C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117240 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 */

char __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  unsigned __int64 v6; // r12
  int v7; // eax
  char v9; // bl
  int v10; // r13d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  __int16 v15; // r14
  char *v16; // rbx
  PKSPIN_LOCK v17; // rbp
  PKSPIN_LOCK v18; // rbp
  __int16 v19; // ax
  __int64 v20; // r9
  unsigned __int16 v21; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v24[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 116);
  v9 = a2;
  v10 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, a3);
  v12 = a4 + v10;
  v13 = v9 & 0x7F;
  if ( a4 + v10 != *(_DWORD *)(a1 + 4 * v13 + 1052) )
  {
    if ( !v12 )
      v12 = 1;
    *(_DWORD *)(a1 + 1032 + 4 * v13 + 20) = v12;
    v14 = *(_DWORD *)(a1 + 1048);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = PartitionCount;
      v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      while ( v15 != PartitionCount )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = PartitionCount;
        v16 = (char *)PartitionTable + 192 * (v6 % (unsigned __int16)PartitionCount);
        v18 = *(PKSPIN_LOCK *)v16;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
        while ( *((_DWORD *)v18 + 2) )
          ;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 8), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 8), a1 + 1032) )
        TcpPartitionUpdateNextExpirationTick((__int64)v16, *(_DWORD *)(a1 + 1048));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  LOBYTE(v19) = byte_1C0206D41;
  if ( byte_1C0206D41 < 0 )
  {
    v20 = 408LL * a5;
    v19 = *(_WORD *)((char *)TimerTable + v20 + 32);
    if ( v19 )
      v21 = --v19;
    else
      v21 = 2;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v24[1] = 0LL;
      v24[0] = a1;
      LOBYTE(v19) = McTemplateK0pqqqxxii_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * a5 + v21,
                      (unsigned int)v24,
                      a1,
                      a6,
                      v10,
                      a5,
                      *(_QWORD *)((char *)TimerTable + v20 + 24),
                      *(_QWORD *)((char *)TimerTable + v20 + 16),
                      *((_QWORD *)TimerTable + 51 * a5 + v21 + 5),
                      *((_QWORD *)TimerTable + 51 * a5 + v21 + 8));
    }
  }
  return v19;
}
