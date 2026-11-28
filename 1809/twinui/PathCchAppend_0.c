/*
 * XREFs of PathCchAppend_0 @ 0x18009F218
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803F2C98 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
