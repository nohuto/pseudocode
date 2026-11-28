/*
 * XREFs of RawStopConfigModule @ 0x1C01524E0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01C05B8 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
