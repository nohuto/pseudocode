/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C01300F4
 * Callers:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C022B810 (TlCleanup.c)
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
