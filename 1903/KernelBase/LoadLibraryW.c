/*
 * XREFs of LoadLibraryW @ 0x18007ABA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return LoadLibraryExW(lpLibFileName, 0LL, 0);
}
