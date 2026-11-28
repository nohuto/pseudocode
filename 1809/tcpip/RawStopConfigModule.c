/*
 * XREFs of RawStopConfigModule @ 0x1C01508C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01BC8F8 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
