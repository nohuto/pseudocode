/*
 * XREFs of TcpUpdateTcbSend @ 0x1C0100250
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C00FE848 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C00FF278 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF2E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00FFF6C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C005CAF4 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C0100298 (TcpUpdateTcbSendWithLocation.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  memset(v4, 0, sizeof(v4));
  LODWORD(v4[0]) = a2;
  v5 = 0LL;
  TcpLocateTcbSend(a1, 0LL, (__int64)v4);
  return TcpUpdateTcbSendWithLocation(a1, v4);
}
