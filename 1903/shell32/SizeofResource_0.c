/*
 * XREFs of SizeofResource_0 @ 0x1801081AD
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18053A718 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SizeofResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return SizeofResource(hModule, hResInfo);
}
