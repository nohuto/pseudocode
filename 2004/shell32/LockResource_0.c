/*
 * XREFs of LockResource_0 @ 0x180112E57
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180564B58 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall LockResource_0(HGLOBAL hResData)
{
  return LockResource(hResData);
}
