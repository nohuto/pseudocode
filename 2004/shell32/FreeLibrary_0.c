/*
 * XREFs of FreeLibrary_0 @ 0x180112EBC
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180564B58 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FreeLibrary_0(HMODULE hLibModule)
{
  return FreeLibrary(hLibModule);
}
