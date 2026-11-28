/*
 * XREFs of PropVariantChangeType @ 0x180084090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantChangeType(
        PROPVARIANT *ppropvarDest,
        const PROPVARIANT *const propvarSrc,
        PROPVAR_CHANGE_FLAGS flags,
        VARTYPE vt)
{
  *(_OWORD *)&ppropvarDest->vt = 0uLL;
  ppropvarDest->bstrblobVal.pData = 0LL;
  return -2147024882;
}
