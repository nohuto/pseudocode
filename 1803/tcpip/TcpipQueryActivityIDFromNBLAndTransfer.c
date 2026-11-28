/*
 * XREFs of TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C00FC2E4
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     UdpCreateMessageIndication @ 0x1C0055FE0 (UdpCreateMessageIndication.c)
 *     TcpOffloadReceiveHandler @ 0x1C010C950 (TcpOffloadReceiveHandler.c)
 *     TcpPrepareOffloadReceiveRequest @ 0x1C010DC14 (TcpPrepareOffloadReceiveRequest.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 */

char __fastcall TcpipQueryActivityIDFromNBLAndTransfer(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( !v4 )
    return 0;
  if ( a4 )
    *a4 = v4;
  if ( a2 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(v4, a2, a3);
  }
  return 1;
}
