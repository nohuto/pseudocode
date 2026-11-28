/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C006A274
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006A2AC (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C006A3C8 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 620) & 0x2000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 606) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
