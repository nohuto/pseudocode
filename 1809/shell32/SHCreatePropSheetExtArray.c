/*
 * XREFs of SHCreatePropSheetExtArray @ 0x180252480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHCreatePropSheetExtArrayEx(hKey, pszSubKey);
}
