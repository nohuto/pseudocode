/*
 * XREFs of PathCchAppend_0 @ 0x1800DFDB8
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BC6B0 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
