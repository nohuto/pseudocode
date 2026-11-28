/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C0141C98
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C0140E5C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0141208 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpSetTcbDelivery @ 0x1C0041D24 (TcpSetTcbDelivery.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0141208 (TcpDeliverLoopbackFinToClient.c)
 */

void __fastcall TcpLeaveTcbLoopbackDelivery(unsigned int *SpinLock, __int64 a2)
{
  char **v3; // rdx
  char *v4; // rcx
  char v5; // al

  TcpSetTcbDelivery((__int64)SpinLock, a2, 0);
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
        TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, *((_DWORD *)v4 + 3));
      }
    }
  }
  else
  {
    TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)SpinLock);
  }
}
