/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 *     TcpSetTcbDelivery @ 0x1C00FBEA0 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpLeaveTcbLoopbackDelivery(PKSPIN_LOCK SpinLock, __int64 a2)
{
  char **v3; // rdx
  char *v4; // rcx
  char v5; // al

  TcpSetTcbDelivery(SpinLock, a2, 0LL);
  v4 = *v3;
  *v3 = 0LL;
  if ( (*((_DWORD *)SpinLock + 29) & 0x180) != 0x80 || v3[3] )
  {
    v5 = *v4;
    if ( *v4 )
    {
      if ( (v5 & 2) != 0 )
      {
        TcpAbortTcbDelivery((__int64)SpinLock, *((_DWORD *)v4 + 2));
      }
      else if ( (v5 & 1) != 0 )
      {
        if ( TcpShutdownLoopbackTcb(SpinLock, *((_DWORD *)v4 + 1), 0) )
          TcpDereferenceTcb((__int64)SpinLock);
      }
      else if ( (v5 & 4) != 0 )
      {
        TcpFlushRequestReceive(SpinLock, *((_DWORD *)v4 + 3));
      }
    }
  }
  else
  {
    TcpDeliverLoopbackFinToClient(SpinLock);
  }
}
