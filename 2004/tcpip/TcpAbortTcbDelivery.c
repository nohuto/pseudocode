/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C00466E4
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpInspectFin @ 0x1C002EF10 (TcpInspectFin.c)
 *     TcpInspectReceive @ 0x1C005C36C (TcpInspectReceive.c)
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpSetTcbConnectionObject @ 0x1C00803AC (TcpSetTcbConnectionObject.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FE920 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 *     TcpConnectTimeout @ 0x1C0102174 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0106FC4 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0109DA0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpTcbControlReceive @ 0x1C01153B0 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  char v4; // al
  PKSPIN_LOCK v5; // rcx
  KSPIN_LOCK v6; // rcx
  char v7; // al

  v2 = SpinLock[29];
  if ( (v2 & 0x600000) != 0 )
  {
    if ( (v2 & 0x200000) != 0 )
      v5 = (PKSPIN_LOCK)(SpinLock + 110);
    else
      v5 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
    v6 = *v5;
    v7 = *(_BYTE *)v6;
    if ( (*(_BYTE *)v6 & 2) == 0 )
    {
      *(_DWORD *)(v6 + 8) = a2;
      *(_BYTE *)v6 = v7 | 2;
    }
  }
  else
  {
    if ( (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      v4 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      v4 = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( v4 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpCloseTcb((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
}
