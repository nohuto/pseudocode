/*
 * XREFs of TcpUpdateTcbSend @ 0x1C00BCBA4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C0137024 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C0137A4C (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0137B88 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0138388 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C00504D8 (TcpLocateTcbSend.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1C00BCBF4 (TcpUpdateTcbSendWithLocation.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, 0x28uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, (__int64)v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
