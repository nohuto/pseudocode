/*
 * XREFs of PathQuoteSpacesA @ 0x1800DAA10
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180043770 (StrChrA.c)
 *     lstrlenA @ 0x180044300 (lstrlenA.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrA(lpsz, 0x20u) )
    {
      v3 = lstrlenA(lpsz);
      v4 = v3 + 1;
      if ( v3 + 2 < 260 )
      {
        memmove_0(lpsz + 1, lpsz, v4);
        *lpsz = 34;
        lpsz[v4] = 34;
        lpsz[v4 + 1] = 0;
        return 1;
      }
    }
  }
  return v1;
}
