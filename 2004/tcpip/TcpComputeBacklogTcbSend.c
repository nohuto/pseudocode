/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C0001054
 * Callers:
 *     TcpNotifyBacklogChangeSend @ 0x1C0001008 (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00024A0 (TcpUpdateBacklogTcbSend.c)
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011A3E0 (TcpTryToIncreaseBacklogTcbSend.c)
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
