/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C00EFA64
 * Callers:
 *     InetDereferenceTransport @ 0x1C00F4830 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C022A6D4 (TlCleanup.c)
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
