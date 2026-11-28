/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30
 * Callers:
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002F750 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005EB44 (TcpShutdownTimeWaitTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerSynTcb @ 0x1C00FF984 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C0102010 (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0103708 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C010E4CC (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010F8F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0110F00 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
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
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 51 * ((unsigned int)v4 % ActiveProcessorCount));
    }
  }
}
