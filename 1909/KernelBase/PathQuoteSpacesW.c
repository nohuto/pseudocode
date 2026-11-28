/*
 * XREFs of PathQuoteSpacesW @ 0x1800D21B0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180037F00 (StrChrW.c)
 *     lstrlenW @ 0x18003A150 (lstrlenW.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v3 = lstrlenW(lpsz);
      v4 = v3 + 1;
      if ( v3 + 2 < 260 )
      {
        memmove_0(lpsz + 1, lpsz, 2LL * v4);
        *lpsz = 34;
        lpsz[v4] = 34;
        lpsz[v4 + 1] = 0;
        return 1;
      }
    }
  }
  return v1;
}
