/*
 * XREFs of PathCchAppend_0 @ 0x180059AD8
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803B02F8 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
