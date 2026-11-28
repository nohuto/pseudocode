/*
 * XREFs of PathFileExistsW_0 @ 0x18010FC3A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180538228 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
