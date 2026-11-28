/*
 * XREFs of PathMakeUniqueName @ 0x1801C86A0
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x1800D55D0 (PathMakeUniqueNameEx.c)
 */

BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(
           (char *)pszUniqueName,
           cchMax,
           (WCHAR *)pszTemplate,
           (unsigned __int16 *)pszLongPlate,
           (unsigned __int16 *)pszDir,
           1,
           0LL);
}
