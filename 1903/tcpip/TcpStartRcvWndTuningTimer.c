/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00C5D58
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00C5D08 (TcpRtbNotifyInputReleased.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0142020 (TcpRtbNotifyInputBuffered.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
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
