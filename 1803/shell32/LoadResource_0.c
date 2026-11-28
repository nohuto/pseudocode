/*
 * XREFs of LoadResource_0 @ 0x1800DF93D
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BD130 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return LoadResource(hModule, hResInfo);
}
