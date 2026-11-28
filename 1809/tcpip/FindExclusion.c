/*
 * XREFs of FindExclusion @ 0x1C00D58F4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00D5850 (VerifyAccessToPortReservationUnderLock.c)
 *     InetQueryPortReservation @ 0x1C01BBFD4 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01BD1D8 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( a1 )
  {
    if ( a2 == *((_DWORD *)a1 + 3) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
