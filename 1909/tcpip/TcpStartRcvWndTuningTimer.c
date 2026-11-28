/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00C8408
 * Callers:
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00C83B8 (TcpRtbNotifyInputReleased.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C01419B0 (TcpRtbNotifyInputBuffered.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartRcvWndTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick(TimerTable, v1);
}
