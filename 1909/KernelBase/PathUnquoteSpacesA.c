/*
 * XREFs of PathUnquoteSpacesA @ 0x1800D3A20
 * Callers:
 *     PathParseIconLocationA @ 0x1800D37F0 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x1800513C0 (lstrlenA.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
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
