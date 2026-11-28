/*
 * XREFs of TcpDeferExecution @ 0x1C0009D70
 * Callers:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C004F07C (TcpScheduleFlushDelay.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0054FF0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0056870 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     OlmRssUpdateTimers @ 0x1C00FCA24 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C010971C (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010DBC8 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0009DA8 (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpDeferExecution(__int64 a1, unsigned int a2)
{
  return TcpTimerUpdateNextExpirationTick(&TimerTable[51 * a2]);
}
