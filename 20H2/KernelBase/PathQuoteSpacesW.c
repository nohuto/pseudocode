/*
 * XREFs of PathQuoteSpacesW @ 0x1800FBC90
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     StrChrW @ 0x1800270F0 (StrChrW.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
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
