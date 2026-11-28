/*
 * XREFs of TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C0141D68
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C00142F0 (UdpCreateMessageIndication.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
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
