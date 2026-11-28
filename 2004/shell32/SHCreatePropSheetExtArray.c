/*
 * XREFs of SHCreatePropSheetExtArray @ 0x18010B300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHCreatePropSheetExtArrayEx(hKey, pszSubKey);
}
