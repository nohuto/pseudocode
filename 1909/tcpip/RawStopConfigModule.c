/*
 * XREFs of RawStopConfigModule @ 0x1C0151EB0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01C0078 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
