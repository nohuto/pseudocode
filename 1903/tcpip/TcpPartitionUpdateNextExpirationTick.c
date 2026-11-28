/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002B838 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcb @ 0x1C002C954 (TcpStartTimerTcb.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003EF88 (TcpShutdownTimeWaitTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0055A74 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0061CBC (TcpTcbAcceptDatagram.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpStartTimerSynTcb @ 0x1C0138404 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C013A7CC (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C013BF84 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C0144A70 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0145650 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0146A0C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 160);
    if ( !v3 || a2 - v3 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v4 = (a1 - (__int64)PartitionTable) / 192;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)]);
    }
  }
}
