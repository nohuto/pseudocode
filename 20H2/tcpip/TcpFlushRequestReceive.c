/*
 * XREFs of TcpFlushRequestReceive @ 0x1C004F238
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0009318 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A600 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C004F278 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[68] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
