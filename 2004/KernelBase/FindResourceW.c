/*
 * XREFs of FindResourceW @ 0x180048AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRSRC __stdcall FindResourceW(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceExW(hModule, lpType, lpName, 0);
}
