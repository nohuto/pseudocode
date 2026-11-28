/*
 * XREFs of PathFileExistsW_0 @ 0x18011484A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180564588 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
