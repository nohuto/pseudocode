/*
 * XREFs of LoadResource @ 0x180112D1B
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  return __imp_LoadResource(hModule, hResInfo);
}
