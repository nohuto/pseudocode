/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00F0EC0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C00EF5BC (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C00EFF88 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00F00E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00F0CB0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C006D00C (TcpLocateTcbSend.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C00F0F10 (TcpUpdateTcbSendWithLocation.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, 0x28uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, (__int64)v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
