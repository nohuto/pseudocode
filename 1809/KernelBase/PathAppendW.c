/*
 * XREFs of PathAppendW @ 0x180075B40
 * Callers:
 *     <none>
 * Callees:
 *     PathCchAppendEx @ 0x18002D9D0 (PathCchAppendEx.c)
 */

BOOL __stdcall PathAppendW(LPWSTR pszPath, LPCWSTR pszMore)
{
  BOOL v2; // ebx

  v2 = 0;
  if ( !pszPath || !pszMore )
    return 0;
  LOBYTE(v2) = PathCchAppendEx(pszPath, 0x104uLL, pszMore, 0) >= 0;
  return v2;
}
