/*
 * XREFs of InetGetRandomRngNumber @ 0x1C00EA924
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpGetIsn @ 0x1C00FDC68 (TcpGetIsn.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     GetRandomPortNumber @ 0x1C01A505C (GetRandomPortNumber.c)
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
