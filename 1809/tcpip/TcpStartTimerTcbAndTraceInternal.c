/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C005E624
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D8028 (TcpTryToStartSynOrRstValidation.c)
 *     TcpContinueProbeTcbSend @ 0x1C0134AD4 (TcpContinueProbeTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0138AD4 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01492B4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 */

char __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  int v6; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  char v11; // bp
  int v12; // edx
  __int16 v13; // ax
  PKSPIN_LOCK *v14; // rbx
  __int64 v15; // r9
  unsigned __int16 v16; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v19[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = a4 + a3;
  v9 = *(_QWORD *)(a1 + 56);
  v10 = a2 & 0x7F;
  v11 = a3;
  if ( v6 != *(_DWORD *)(a1 + 4 * v10 + 1020) )
  {
    if ( !v6 )
      v6 = 1;
    *(_DWORD *)(a1 + 1000 + 4 * v10 + 20) = v6;
    v12 = *(_DWORD *)(a1 + 1016);
    if ( !v12 || v6 - v12 < 0 )
    {
      v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v14[3]) )
        RtlResumeTimerWheel(v14[3], a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v14[3], a1 + 1000) )
        TcpPartitionUpdateNextExpirationTick((__int64)v14, *(_DWORD *)(a1 + 1016));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  LOBYTE(v13) = byte_1C0206F31;
  if ( byte_1C0206F31 < 0 )
  {
    v15 = 51LL * a5;
    v13 = TimerTable[v15 + 4];
    if ( v13 )
      v16 = --v13;
    else
      v16 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v19[1] = 0LL;
      v19[0] = a1;
      LOBYTE(v13) = McTemplateK0pqqqxxii(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * a5 + v16,
                      (unsigned int)v19,
                      a1,
                      a6,
                      v11,
                      a5,
                      TimerTable[v15 + 3],
                      TimerTable[v15 + 2],
                      TimerTable[51 * a5 + 5 + v16],
                      TimerTable[51 * a5 + 8 + v16]);
    }
  }
  return v13;
}
