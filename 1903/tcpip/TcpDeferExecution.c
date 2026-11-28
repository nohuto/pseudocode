/*
 * XREFs of TcpDeferExecution @ 0x1C00CC554
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0027320 (TcpSatisfyReceiveRequests.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C0029750 (TcpIndicateData.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpScheduleFlushDelay @ 0x1C003F638 (TcpScheduleFlushDelay.c)
 *     TcpTcbAcceptDatagram @ 0x1C0061CBC (TcpTcbAcceptDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00BE72C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmRssUpdateTimers @ 0x1C00C373C (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00CF9A0 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143F04 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2], v2);
}
