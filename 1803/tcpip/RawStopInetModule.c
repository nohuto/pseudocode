/*
 * XREFs of RawStopInetModule @ 0x1C01170A0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
