/*
 * XREFs of NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00AAA14
 * Callers:
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C00AAFD4 (NtfsMoveLcb.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsAdjustDeletedLcbOnFlagChange(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r11
  unsigned __int8 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx

  result = *(unsigned int *)(a1 + 4);
  v3 = a1;
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 192);
    LOWORD(a2) = a2 & 3;
    v4 = *(_BYTE *)(result + 65) & 3;
    if ( (_WORD)a2 != v4 )
    {
      if ( (_WORD)a2 )
      {
        if ( !v4 )
        {
          v7 = *(_QWORD *)(a1 + 48);
          result = *(unsigned int *)(v7 + 4);
          if ( (result & 0x20) == 0 )
          {
            result = (unsigned int)result | 0x20;
            *(_DWORD *)(v7 + 4) = result;
          }
        }
      }
      else if ( (unsigned __int8)(v4 - 1) <= 1u
             && (LOBYTE(a2) = (v4 == 1) + 1, (v5 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 48), a2)) != 0)
             && (*(_DWORD *)(v5 + 4) & 1) != 0 )
      {
        result = 0xFFFFLL;
        --*(_WORD *)(v6 + 172);
      }
      else
      {
        result = *(_QWORD *)(v3 + 48);
        *(_DWORD *)(result + 4) &= ~0x20u;
      }
    }
  }
  return result;
}
