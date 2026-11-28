/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x1C003D9F8
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpNotifyBacklogChangeSend @ 0x1C003D9AC (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C003DA30 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C003DB38 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 644) & 0x1000) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 630) )
    return *(unsigned int *)(a1 + 156);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 161)];
}
