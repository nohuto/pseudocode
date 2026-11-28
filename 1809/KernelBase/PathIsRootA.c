/*
 * XREFs of PathIsRootA @ 0x1800D5360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsRootA(LPCSTR pszPath)
{
  return PathCchIsRootA((BYTE *)pszPath);
}
