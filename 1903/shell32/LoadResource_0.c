/*
 * XREFs of LoadResource_0 @ 0x180106DA5
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18053A718 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return LoadResource(hModule, hResInfo);
}
