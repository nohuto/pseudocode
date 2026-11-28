/*
 * XREFs of TcpUpdateTcbSend @ 0x1C005ECBC
 * Callers:
 *     TcpEndProbeTcbSend @ 0x1C00021E0 (TcpEndProbeTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpProbeTcbSend @ 0x1C0135504 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0135650 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0135E50 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpUpdateTcbSendWithLocation @ 0x1C005ED0C (TcpUpdateTcbSendWithLocation.c)
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  _DWORD v5[14]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, 0x28uLL);
  v5[0] = a2;
  TcpLocateTcbSend(a1, 0LL, v5);
  return TcpUpdateTcbSendWithLocation(a1, v5);
}
