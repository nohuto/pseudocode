/*
 * XREFs of TcpFlushRequestReceive @ 0x1C0069E88
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C0068B74 (TcpFlushTcbDelivery.c)
 */

char __fastcall TcpFlushRequestReceive(_DWORD *SpinLock, unsigned int a2)
{
  char result; // al
  KSPIN_LOCK *v5; // rdx

  result = TcpFlushTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 47, a2);
  v5 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 60);
  if ( v5 )
    return TcpFlushTcbDelivery(SpinLock, v5, a2);
  return result;
}
