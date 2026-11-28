/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C0137588
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C01372B4 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C01375D0 (TcpContinueProbeTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C004153C (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C01344E8 (TcpComputeRtoTcb.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 <= v2 )
    return v1 << v3;
  else
    return 60000;
}
