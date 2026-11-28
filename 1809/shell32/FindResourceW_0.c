/*
 * XREFs of FindResourceW_0 @ 0x18010E425
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805387F8 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRSRC __stdcall FindResourceW_0(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceW(hModule, lpName, lpType);
}
