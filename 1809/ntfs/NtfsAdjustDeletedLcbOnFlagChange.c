/*
 * XREFs of NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00EAECC
 * Callers:
 *     NtfsMoveLcb @ 0x1C00B3B24 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsAdjustDeletedLcbOnFlagChange(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // r11
  __int16 v4; // dx
  unsigned __int8 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx

  result = *(unsigned int *)(a1 + 4);
  v3 = a1;
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 192);
    v4 = a2 & 3;
    v5 = *(_BYTE *)(result + 65) & 3;
    if ( v4 != v5 )
    {
      if ( v4 )
      {
        if ( !v5 )
        {
          v8 = *(_QWORD *)(a1 + 48);
          result = *(unsigned int *)(v8 + 4);
          if ( (result & 0x20) == 0 )
          {
            result = (unsigned int)result | 0x20;
            *(_DWORD *)(v8 + 4) = result;
          }
        }
      }
      else if ( (unsigned __int8)(v5 - 1) <= 1u
             && (v6 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 48), (v5 == 1) + 1)) != 0LL
             && (*((_DWORD *)v6 + 1) & 1) != 0 )
      {
        result = 0xFFFFLL;
        --*(_WORD *)(v7 + 188);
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
