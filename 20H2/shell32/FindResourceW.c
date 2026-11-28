/*
 * XREFs of FindResourceW @ 0x180112D0F
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRSRC __stdcall FindResourceW(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return __imp_FindResourceW(hModule, lpName, lpType);
}
