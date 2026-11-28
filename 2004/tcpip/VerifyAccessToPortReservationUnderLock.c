/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1C00F3F6C
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00F18A0 (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00F33B8 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     FindExclusion @ 0x1C00F45B8 (FindExclusion.c)
 *     VerifyAccessToExclusion @ 0x1C00F460C (VerifyAccessToExclusion.c)
 */

__int64 __fastcall VerifyAccessToPortReservationUnderLock(__int64 a1, __int64 a2)
{
  __int64 Exclusion; // rax
  __int64 v3; // r8

  Exclusion = FindExclusion(*(_QWORD *)(a1 + 136), a2);
  if ( Exclusion && (*(_BYTE *)(Exclusion + 16) & 2) != 0 )
    return VerifyAccessToExclusion(Exclusion, v3);
  else
    return 3221225485LL;
}
