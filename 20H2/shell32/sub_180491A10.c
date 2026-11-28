/*
 * XREFs of sub_180491A10 @ 0x180491A10
 * Callers:
 *     sub_1804900E8 @ 0x1804900E8 (sub_1804900E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180491A10(PCWSTR psz2, PCWSTR a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !StrCmpNW_0(L"xmlns", psz2, 5) )
  {
    if ( a2 && *a2 )
    {
      if ( psz2[5] == 58 )
        return StrCmpW(psz2 + 6, a2) == 0;
    }
    else
    {
      LOBYTE(v4) = psz2[5] == 0;
    }
  }
  return v4;
}
