/*
 * XREFs of FindExclusion @ 0x1C00C928C
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00C8C88 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00C91E8 (VerifyAccessToPortReservationUnderLock.c)
 *     InetQueryPortReservation @ 0x1C01BF874 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01C09D0 (InetVerifyExclusionFlags.c)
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
