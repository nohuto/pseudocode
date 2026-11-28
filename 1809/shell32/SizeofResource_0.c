/*
 * XREFs of SizeofResource_0 @ 0x18010F85A
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805387F8 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SizeofResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return SizeofResource(hModule, hResInfo);
}
