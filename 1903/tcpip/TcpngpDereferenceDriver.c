/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C0132A40
 * Callers:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C022F7B0 (TlCleanup.c)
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
