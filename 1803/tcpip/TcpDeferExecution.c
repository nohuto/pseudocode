/*
 * XREFs of TcpDeferExecution @ 0x1C006A190
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpIndicateData @ 0x1C006F700 (TcpIndicateData.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C008E360 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00FA55C (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C00FE568 (TcpCheckSynRcvdLimit.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0100D04 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0103638 (OlmRssUpdateTimers.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
