/*
 * XREFs of PathFileExistsW_0 @ 0x1800E0D1A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BC6B0 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
