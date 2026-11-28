/*
 * XREFs of PathUnquoteSpacesA @ 0x1800FD4F0
 * Callers:
 *     PathParseIconLocationA @ 0x1800FD2C0 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x18003A1B0 (lstrlenA.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 */

BOOL __stdcall PathUnquoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // edi
  int v3; // eax

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v3 = lstrlenA(lpsz) - 1;
      if ( lpsz[v3] == 34 )
      {
        lpsz[v3] = 0;
        memmove_0(lpsz, lpsz + 1, v3);
        return 1;
      }
    }
  }
  return v1;
}
