/*
 * XREFs of NtfsBackoutFailedLinkRemove @ 0x1C01FB22C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindMatchingLcbPair @ 0x1C0028C5C (NtfsFindMatchingLcbPair.c)
 */

__int64 __fastcall NtfsBackoutFailedLinkRemove(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *MatchingLcbPair,
        __int64 a5,
        _BYTE *a6)
{
  __int64 result; // rax
  _BYTE *v8; // r10

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFBFFFF);
  result = *(unsigned int *)(a2 + 4);
  v8 = a6;
  if ( (result & 2) == 0 && (*a6 & 0x40) == 0 )
  {
    result = *(unsigned int *)(a5 + 184);
    if ( (result & 2) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 184), 0xFFFFFFFD);
    a6[1] &= ~4u;
  }
  if ( (a6[1] & 0x41) != 0 && (*a6 & 0x20) == 0 )
  {
    if ( a3 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a5 + 168) + 4LL) &= ~0x20u;
        if ( (*(_DWORD *)(a3 + 4) & 1) == 0
          && (MatchingLcbPair
           || (MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair((_QWORD *)a3)) != 0LL)
          && (MatchingLcbPair[1] & 1) != 0 )
        {
          _InterlockedAnd(MatchingLcbPair + 1, 0xFFFFFFFE);
        }
      }
      if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFFE);
    }
    result = *(_QWORD *)(a5 + 168);
    ++*(_WORD *)(result + 188);
    v8[1] &= 0xBEu;
  }
  return result;
}
