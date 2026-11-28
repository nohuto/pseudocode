/*
 * XREFs of LockResource_0 @ 0x1800DF943
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BD130 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall LockResource_0(HGLOBAL hResData)
{
  return LockResource(hResData);
}
