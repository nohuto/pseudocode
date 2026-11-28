/*
 * XREFs of GetFileNameFromBrowse @ 0x18026CB40
 * Callers:
 *     sub_1801B55FC @ 0x1801B55FC (sub_1801B55FC.c)
 *     SHELL32_GetFileNameFromBrowse @ 0x1802A9F20 (SHELL32_GetFileNameFromBrowse.c)
 * Callees:
 *     SHELL32_782 @ 0x18026CBA0 (SHELL32_782.c)
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  BOOL v7; // ebx

  v7 = 0;
  if ( !pszFilePath )
    return 0;
  LOBYTE(v7) = (int)SHELL32_782(
                      (_DWORD)hwnd,
                      (_DWORD)pszFilePath,
                      cchFilePath,
                      (_DWORD)pszWorkingDir,
                      (__int64)pszDefExt,
                      (__int64)pszFilters,
                      (__int64)pszTitle,
                      0) >= 0;
  return v7;
}
