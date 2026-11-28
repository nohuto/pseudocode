/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0068B18
 * Callers:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C006A1C8 (TcpKeepAliveTimeout.c)
 *     TcpSetTcbConnectionObject @ 0x1C006B9F8 (TcpSetTcbConnectionObject.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C00F34A4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00F36D0 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 */

char __fastcall TcpAbortTcbDelivery(__int64 a1, int a2)
{
  int v2; // eax
  signed __int32 v4; // eax
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 116);
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      v5 = (__int64 *)(a1 + 376);
    else
      v5 = *(__int64 **)(a1 + 480);
    v6 = *v5;
    LOBYTE(v4) = *(_BYTE *)v6;
    if ( (*(_BYTE *)v6 & 2) == 0 )
    {
      LOBYTE(v4) = v4 | 2;
      *(_DWORD *)(v6 + 8) = a2;
      *(_BYTE *)v6 = v4;
    }
  }
  else if ( (*(_BYTE *)(a1 + 618) & 2) != 0 )
  {
    LOBYTE(v4) = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a1);
    if ( (_BYTE)v4 )
      LOBYTE(v4) = TcpDereferenceTcb(a1);
  }
  else
  {
    LOBYTE(v4) = TcpShutdownTcb((unsigned __int16 *)a1, a2, 1);
    if ( (_BYTE)v4 )
    {
      if ( !*(_DWORD *)(a1 + 104) )
        KeBugCheck(0x1Cu);
      v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
      if ( v4 == 1 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          LOBYTE(v4) = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
        }
        else
        {
          *(_QWORD *)(a1 + 512) = 0LL;
          LOBYTE(v4) = (unsigned __int8)TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 512));
        }
      }
    }
  }
  return v4;
}
