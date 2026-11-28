/*
 * XREFs of TcpDeferExecution @ 0x1C00E1610
 * Callers:
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C002EB20 (TcpIndicateData.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00422E0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     OlmRssUpdateTimers @ 0x1C00CEFAC (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00DDD80 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 *     TcpScheduleFlushDelay @ 0x1C014A184 (TcpScheduleFlushDelay.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  TcpTimerUpdateNextExpirationTick((unsigned __int16 *)&TimerTable[51 * a2], v2);
}
