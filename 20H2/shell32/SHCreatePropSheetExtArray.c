/*
 * XREFs of SHCreatePropSheetExtArray @ 0x18010B900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHELL32_194(hKey, pszSubKey);
}
