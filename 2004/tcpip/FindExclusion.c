/*
 * XREFs of FindExclusion @ 0x1C00F45B8
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00F1308 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1C00F18A0 (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C00F2C94 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00F3F6C (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C00F45D8 (InetVerifyExclusionFlags.c)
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
