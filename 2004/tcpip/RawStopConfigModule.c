/*
 * XREFs of RawStopConfigModule @ 0x1C011FB70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C00F4A64 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider((__int64)RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
