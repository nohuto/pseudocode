/*
 * XREFs of RawStopProviderModule @ 0x1C0151560
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01C0560 (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
