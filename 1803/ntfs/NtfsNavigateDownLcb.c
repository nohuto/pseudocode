/*
 * XREFs of NtfsNavigateDownLcb @ 0x1C01F71C4
 * Callers:
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 */

_BOOL8 __fastcall NtfsNavigateDownLcb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdx
  _QWORD *NextParentLcb; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 160LL) & 0x10000000) != 0 )
  {
    LOBYTE(a1) = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( (_BYTE)a1 == 2 )
    {
      v5 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(a1, *(_QWORD *)(a2 + 48), v5);
        v5 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        LOBYTE(a1) = *(_BYTE *)(NextParentLcb[24] + 65LL) & 3;
        if ( (_BYTE)a1 == 1 )
          return 0LL;
      }
    }
    return 1LL;
  }
  return !a3 || *(_DWORD *)(a2 + 184);
}
