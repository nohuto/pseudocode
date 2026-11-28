/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C006499C
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpKeepAliveTimeout @ 0x1C0009080 (TcpKeepAliveTimeout.c)
 *     TcpInspectFin @ 0x1C00091C8 (TcpInspectFin.c)
 *     TcpInspectReceive @ 0x1C004EE4C (TcpInspectReceive.c)
 *     TcpRetransmitTimeout @ 0x1C0051BB8 (TcpRetransmitTimeout.c)
 *     TcpDeliverReceive @ 0x1C0055640 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpSetTcbConnectionObject @ 0x1C00874EC (TcpSetTcbConnectionObject.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FF184 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF630 (TcpLoopbackTcbSend.c)
 *     TcpConnectTimeout @ 0x1C01029D4 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0103514 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0107824 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A600 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpTcbControlReceive @ 0x1C0115C10 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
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
