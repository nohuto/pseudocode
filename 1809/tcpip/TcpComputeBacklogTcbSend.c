/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C00983D0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     TcpNotifyBacklogChangeSend @ 0x1C0098384 (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0098408 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0098550 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 692) & 0x1000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 678) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
