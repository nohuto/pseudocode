/*
 * XREFs of RawStopProviderModule @ 0x1C0118030
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01A7810 (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
