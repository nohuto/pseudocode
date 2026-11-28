/*
 * XREFs of TcpDeferExecution @ 0x1C002FD00
 * Callers:
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00642F0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0065F40 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     OlmRssUpdateTimers @ 0x1C00FC1F4 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0108EBC (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D368 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpDeferExecution(__int64 a1, unsigned int a2)
{
  return TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 51 * a2);
}
