/*
 * XREFs of PathCchAppend_0 @ 0x180113389
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180564588 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
