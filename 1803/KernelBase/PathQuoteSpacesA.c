/*
 * XREFs of PathQuoteSpacesA @ 0x1800BF750
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x18001ECE0 (StrChrA.c)
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
 */

BOOL __stdcall PathQuoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp
  __int64 v5; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrA(lpsz, 0x20u) )
    {
      v3 = lstrlenA(lpsz) + 1;
      v4 = v3 + 1;
      if ( v3 + 1 < 260 )
      {
        v5 = v3;
        memmove(lpsz + 1, lpsz, v3);
        *lpsz = 34;
        lpsz[v5] = 34;
        lpsz[v4] = 0;
        return 1;
      }
    }
  }
  return v1;
}
