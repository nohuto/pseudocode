/*
 * XREFs of PathQuoteSpacesA @ 0x1800FD350
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18003A1B0 (lstrlenA.c)
 *     StrChrA @ 0x18004E1C0 (StrChrA.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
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
