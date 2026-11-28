/*
 * XREFs of PathIsRootA @ 0x1800D4070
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
