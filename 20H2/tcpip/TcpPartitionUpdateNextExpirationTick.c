/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C0009A08 (TcpStartTimerTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004F83C (TcpShutdownTimeWaitTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C01001E4 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C0102870 (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C0103F68 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C010ED2C (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0110158 (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111760 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0009DA8 (TcpTimerUpdateNextExpirationTick.c)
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
