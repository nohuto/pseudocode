/*
 * XREFs of InetGetRandomRngNumber @ 0x1C0131508
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpGetIsn @ 0x1C0141928 (TcpGetIsn.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     GetRandomPortNumber @ 0x1C01BB71C (GetRandomPortNumber.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetRandomRngNumber(_WORD *a1)
{
  __int64 v1; // rdx
  unsigned __int16 v3; // di

  v1 = (unsigned __int16)*a1;
  v3 = a1[v1 + 1];
  LOWORD(v1) = v1 + 1;
  *a1 = v1;
  if ( (_WORD)v1 == 256 )
  {
    SystemPrng(a1 + 1, 512LL);
    *a1 = 0;
  }
  return v3;
}
