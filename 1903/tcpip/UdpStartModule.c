/*
 * XREFs of UdpStartModule @ 0x1C00D33F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_1C02057B6 = 336;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 2uLL;
  return result;
}
