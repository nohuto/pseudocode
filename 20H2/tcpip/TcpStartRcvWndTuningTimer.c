/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C00A2780
 * Callers:
 *     TcpDeliverReceive @ 0x1C0055640 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A25D0 (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00A272C (TcpRtbNotifyInputReleased.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0009DA8 (TcpTimerUpdateNextExpirationTick.c)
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
