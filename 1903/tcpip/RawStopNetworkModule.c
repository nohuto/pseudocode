/*
 * XREFs of RawStopNetworkModule @ 0x1C0152510
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01C0A5C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
