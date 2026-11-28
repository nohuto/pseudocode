/*
 * XREFs of LoadLibraryW @ 0x18007B500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return LoadLibraryExW(lpLibFileName, 0LL, 0);
}
