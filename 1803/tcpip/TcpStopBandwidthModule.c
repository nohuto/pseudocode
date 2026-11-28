/*
 * XREFs of TcpStopBandwidthModule @ 0x1C0105090
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopBandwidthModule()
{
  unsigned __int8 i; // bl
  _QWORD *result; // rax

  for ( i = 0; i < (unsigned __int8)TcpBwBucketPoolCount; ++i )
    InetReleaseFsbPool(qword_1C01E92C8[2 * i]);
  result = InetReleaseFsbPool(TcpRcvBwPool);
  TcpStartedModules &= ~0x8000000uLL;
  return result;
}
