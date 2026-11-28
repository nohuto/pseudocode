/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C009A998
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0134AD4 (TcpContinueProbeTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C003277C (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 > v2 )
    return 60000;
  else
    return v1 << v3;
}
