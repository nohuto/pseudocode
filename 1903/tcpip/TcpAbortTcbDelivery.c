/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C006237C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C002BEC0 (TcpInspectFin.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpKeepAliveTimeout @ 0x1C0040768 (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTimeout @ 0x1C005726C (TcpRetransmitTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0137770 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpConnectTimeout @ 0x1C013A934 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B718 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013EE74 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141C98 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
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
      v5 = (PKSPIN_LOCK)(SpinLock + 98);
    else
      v5 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 62);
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
    if ( (*((_BYTE *)SpinLock + 642) & 2) != 0 )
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
