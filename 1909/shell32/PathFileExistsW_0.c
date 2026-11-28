/*
 * XREFs of PathFileExistsW_0 @ 0x1801089FA
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180539B48 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
