/*
 * XREFs of LoadLibraryExW @ 0x1801134C5
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  return __imp_LoadLibraryExW(lpLibFileName, hFile, dwFlags);
}
