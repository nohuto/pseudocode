/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C00E9130
 * Callers:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C0209248 (TlCleanup.c)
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
