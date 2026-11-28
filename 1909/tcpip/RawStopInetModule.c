/*
 * XREFs of RawStopInetModule @ 0x1C0150A50
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport(RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
