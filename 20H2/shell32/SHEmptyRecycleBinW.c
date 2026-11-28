/*
 * XREFs of SHEmptyRecycleBinW @ 0x1802AA650
 * Callers:
 *     SHEmptyRecycleBinA @ 0x1802AA5C0 (SHEmptyRecycleBinA.c)
 *     sub_180321FE0 @ 0x180321FE0 (sub_180321FE0.c)
 *     sub_18035C4D0 @ 0x18035C4D0 (sub_18035C4D0.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1802AA314 @ 0x1802AA314 (sub_1802AA314.c)
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  char v3; // si
  LPCWSTR v5; // rdi
  HRESULT v6; // ebx
  HRESULT v7; // edi

  v3 = dwFlags;
  v5 = 0LL;
  if ( pszRootPath && *pszRootPath )
    v5 = pszRootPath;
  v6 = sub_18004C280();
  v7 = sub_1802AA314(hwnd, v3, (__int64)v5);
  if ( !v6 )
    CoUninitialize();
  return v7;
}
