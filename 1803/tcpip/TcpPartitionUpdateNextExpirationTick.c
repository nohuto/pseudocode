/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002E2A8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00F2FAC (TcpCleanupTimerTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C00F5068 (TcpInitializeTimerTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C00FF5B0 (TcpRepartitionTimerWheels.c)
 *     OlmCleanupTimerOcb @ 0x1C0100B38 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01038A4 (OlmStartTimerOcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010560C (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C010693C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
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
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
    }
  }
}
