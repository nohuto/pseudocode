/*
 * XREFs of PathCchAppend_0 @ 0x180107798
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180539B48 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
