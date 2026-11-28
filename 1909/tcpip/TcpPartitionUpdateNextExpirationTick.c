/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpTailLossProbeTcbSend @ 0x1C003C2A0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004EC44 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcb @ 0x1C0050944 (TcpStartTimerTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00642B0 (TcpShutdownTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0137D88 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C013A15C (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C013B914 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C0144400 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0144FE0 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014639C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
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
