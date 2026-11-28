/*
 * XREFs of PathStripToRootW @ 0x180056970
 * Callers:
 *     <none>
 * Callees:
 *     PathCchStripToRoot @ 0x180056A90 (PathCchStripToRoot.c)
 */

BOOL __stdcall PathStripToRootW(LPWSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath )
    return 0;
  LOBYTE(v1) = PathCchStripToRoot(pszPath, 0x8000uLL) >= 0;
  return v1;
}
