/*
 * XREFs of PathUnquoteSpacesW @ 0x18005E030
 * Callers:
 *     PathParseIconLocationW @ 0x18005DF10 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

BOOL __stdcall PathUnquoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // edi
  __int64 v4; // r8

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v4 = lstrlenW(lpsz) - 1;
      if ( lpsz[v4] == 34 )
      {
        lpsz[v4] = 0;
        memmove_0(lpsz, lpsz + 1, v4 * 2);
        return 1;
      }
    }
  }
  return v1;
}
