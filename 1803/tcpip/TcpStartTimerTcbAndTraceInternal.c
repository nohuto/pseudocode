/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C006B700
 * Callers:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpBeginProbeTcbSend @ 0x1C006E344 (TcpBeginProbeTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0091FCC (TcpTryToStartSynOrRstValidation.c)
 *     TcpContinueProbeTcbSend @ 0x1C00EF4D8 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C00FBB08 (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C010D500 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 */

__int16 __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  char v10; // bp
  int v11; // eax
  int v12; // edx
  __int16 result; // ax
  __int64 v14; // rbx
  __int64 v15; // r9
  unsigned __int16 v16; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-50h] BYREF

  v8 = *(_QWORD *)(a1 + 56);
  v9 = a2 & 0x7F;
  v10 = a3;
  v11 = a4 + a3;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v9 + 812) )
  {
    if ( !v11 )
      v11 = 1;
    *(_DWORD *)(a1 + 792 + 4 * v9 + 20) = v11;
    v12 = *(_DWORD *)(a1 + 808);
    if ( !v12 || v11 - v12 < 0 )
    {
      v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v8, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v14 + 24)) )
        RtlResumeTimerWheel(*(_QWORD *)(v14 + 24), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v14 + 24), a1 + 792) )
        TcpPartitionUpdateNextExpirationTick(v14, *(_DWORD *)(a1 + 808));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v15 = 51LL * a5;
    result = TimerTable[v15 + 4];
    if ( result )
      v16 = --result;
    else
      v16 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
    {
      v18[1] = 0LL;
      v18[0] = a1;
      return McTemplateK0pqqqxxii(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a5 + v16,
               (unsigned int)v18,
               a1,
               a6,
               v10,
               a5,
               TimerTable[v15 + 3],
               TimerTable[v15 + 2],
               TimerTable[51 * a5 + 5 + v16],
               TimerTable[51 * a5 + 8 + v16]);
    }
  }
  return result;
}
