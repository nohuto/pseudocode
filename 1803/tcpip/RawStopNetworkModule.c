/*
 * XREFs of RawStopNetworkModule @ 0x1C0118E70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A77D8 (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
