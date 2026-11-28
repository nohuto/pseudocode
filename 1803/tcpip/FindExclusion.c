/*
 * XREFs of FindExclusion @ 0x1C01A82B4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C01A60B8 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C01A6EF4 (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C01A82D0 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( 1 )
  {
    if ( !a1 )
      return 0LL;
    if ( a2 == *((_DWORD *)a1 + 3) )
      break;
    a1 = (__int64 *)*a1;
  }
  return a1;
}
