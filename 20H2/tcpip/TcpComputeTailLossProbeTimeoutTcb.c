/*
 * XREFs of TcpComputeTailLossProbeTimeoutTcb @ 0x1C00FEF84
 * Callers:
 *     TcpComputeRtoTcbSend @ 0x1C000A15C (TcpComputeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTailLossProbeTimeoutTcb(_DWORD *a1)
{
  if ( (unsigned int)(a1[32] - a1[31]) > a1[41] )
    return (unsigned int)(2 * (a1[150] >> 13) + 2);
  else
    return (unsigned int)((a1[150] >> 13) + (a1[150] >> 14) + 200);
}
