/*
 * XREFs of TcpDeferExecution @ 0x1C00CEEA4
 * Callers:
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0037330 (TcpSatisfyReceiveRequests.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C0039770 (TcpIndicateData.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C0064968 (TcpScheduleFlushDelay.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00C066C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmRssUpdateTimers @ 0x1C00C567C (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00D22F0 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143894 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
