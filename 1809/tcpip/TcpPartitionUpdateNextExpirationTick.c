/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C0031570
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0060284 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 *     TcpStartTimerTcb @ 0x1C00D02D0 (TcpStartTimerTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C00DEB18 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0135874 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C0137C0C (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C013968C (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C01429D0 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0143650 (TcpCleanupTimerSynTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 136);
    if ( !v3 || a2 - v3 < 0 )
    {
      *(_DWORD *)(a1 + 136) = a2;
      v4 = (a1 - (__int64)PartitionTable) / 152;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick(
        (unsigned __int16 *)&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)],
        a2);
    }
  }
}
