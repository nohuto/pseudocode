/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C0109DA0
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C010911C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01094CC (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C005C904 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01094CC (TcpDeliverLoopbackFinToClient.c)
 *     TcpSetTcbDelivery @ 0x1C010A430 (TcpSetTcbDelivery.c)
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
