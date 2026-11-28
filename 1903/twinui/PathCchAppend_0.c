/*
 * XREFs of PathCchAppend_0 @ 0x1800B0BAC
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x180416F58 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
