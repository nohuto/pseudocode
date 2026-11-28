/*
 * XREFs of RawStopInetModule @ 0x1C011EC70
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
