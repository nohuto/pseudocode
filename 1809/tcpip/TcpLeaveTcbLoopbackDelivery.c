/*
 * XREFs of TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C013F04C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C013F3EC (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C013F3EC (TcpDeliverLoopbackFinToClient.c)
 *     TcpSetTcbDelivery @ 0x1C01403D8 (TcpSetTcbDelivery.c)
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
        TcpAbortTcbDelivery(SpinLock, *((_DWORD *)v4 + 2));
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
