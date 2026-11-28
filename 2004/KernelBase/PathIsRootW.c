/*
 * XREFs of PathIsRootW @ 0x18004A940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathIsRootW(LPCWSTR pszPath)
{
  return PathCchIsRoot(pszPath);
}
