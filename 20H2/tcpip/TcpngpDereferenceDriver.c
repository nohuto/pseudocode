/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C00F0274
 * Callers:
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C022C704 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
