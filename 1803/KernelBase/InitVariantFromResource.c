/*
 * XREFs of InitVariantFromResource @ 0x180073F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall InitVariantFromResource(HINSTANCE hinst, UINT id, VARIANT *pvar)
{
  *(_OWORD *)&pvar->vt = 0uLL;
  pvar->pRecInfo = 0LL;
  return -2147024882;
}
