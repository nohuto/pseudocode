/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C010A600
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C010997C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0109D2C (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C004F238 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C006499C (TcpAbortTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0109D2C (TcpDeliverLoopbackFinToClient.c)
 *     TcpSetTcbDelivery @ 0x1C010AC90 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpLeaveTcbLoopbackDelivery(unsigned int *SpinLock, __int64 a2)
{
  char **v3; // rdx
  char *v4; // rcx
  char v5; // al

  TcpSetTcbDelivery(SpinLock, a2, 0LL);
  v4 = *v3;
  *v3 = 0LL;
  if ( (SpinLock[29] & 0x180) != 0x80 || v3[3] )
  {
    v5 = *v4;
    if ( *v4 )
    {
      if ( (v5 & 2) != 0 )
      {
        TcpAbortTcbDelivery(SpinLock, *((_DWORD *)v4 + 2));
      }
      else if ( (v5 & 1) != 0 )
      {
        if ( TcpShutdownLoopbackTcb(SpinLock, *((_DWORD *)v4 + 1), 0, *((_DWORD *)v4 + 4)) )
          TcpDereferenceTcb((__int64)SpinLock);
      }
      else if ( (v5 & 4) != 0 )
      {
        TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
      }
    }
  }
  else
  {
    TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)SpinLock);
  }
}
