/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C0091798
 * Callers:
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0091748 (TcpRtbNotifyInputBuffered.c)
 *     TcpRtbNotifyInputReleased @ 0x1C0094488 (TcpRtbNotifyInputReleased.c)
 *     TcpExitReceiveDpc @ 0x1C010ED9C (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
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
