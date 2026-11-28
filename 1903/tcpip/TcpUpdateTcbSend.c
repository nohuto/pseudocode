/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00BAC64
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BA548 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C01376B4 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C01380C8 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0138204 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01389F8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C002DC58 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C00BACB4 (TcpUpdateTcbSendWithLocation.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, 0x28uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, (__int64)v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
