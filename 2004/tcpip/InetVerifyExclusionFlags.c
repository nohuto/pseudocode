/*
 * XREFs of InetVerifyExclusionFlags @ 0x1C00F45D8
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F2F30 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3200 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C00F45B8 (FindExclusion.c)
 */

__int64 __fastcall InetVerifyExclusionFlags(__int64 *a1, int a2)
{
  __int64 *Exclusion; // rax
  unsigned __int8 v3; // r8

  Exclusion = FindExclusion(a1, a2);
  if ( Exclusion )
    return ((v3 ^ *((_BYTE *)Exclusion + 16)) & 0x12) != 0 ? 0xC0000022 : 0;
  else
    return 3221225485LL;
}
