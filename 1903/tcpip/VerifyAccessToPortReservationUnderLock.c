/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1C00C6B38
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C00C65D8 (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00C6AC0 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     VerifyAccessToExclusion @ 0x1C00C6B70 (VerifyAccessToExclusion.c)
 *     FindExclusion @ 0x1C00C6BDC (FindExclusion.c)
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
