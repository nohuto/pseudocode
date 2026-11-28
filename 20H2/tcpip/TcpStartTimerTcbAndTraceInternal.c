/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpEnqueueTcbSack @ 0x1C000BF50 (TcpEnqueueTcbSack.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A8E4 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FEFC0 (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0103514 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C01098B0 (TcpDelayOrScheduleAck.c)
 *     TcpFinAcknowledged @ 0x1C0115014 (TcpFinAcknowledged.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0115E8C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117AA0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE9E8 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 */

char __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  unsigned __int64 v6; // r12
  int v7; // eax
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
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v7 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v12 = a4 + a3;
  v13 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v13 + 1052) )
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
  LOBYTE(v19) = byte_1C0208D81;
  if ( byte_1C0208D81 < 0 )
  {
    v20 = 51LL * a5;
    v19 = TimerTable[v20 + 4];
    if ( v19 )
      v21 = --v19;
    else
      v21 = 2;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v24[1] = 0LL;
      v24[0] = a1;
      LOBYTE(v19) = McTemplateK0pqqqxxii_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * a5 + v21,
                      (unsigned int)v24,
                      a1,
                      a6,
                      a3,
                      a5,
                      TimerTable[v20 + 3],
                      TimerTable[v20 + 2],
                      TimerTable[51 * a5 + 5 + v21],
                      TimerTable[51 * a5 + 8 + v21]);
    }
  }
  return v19;
}
