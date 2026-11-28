/*
 * XREFs of PropVariantChangeType @ 0x18008A2A0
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
  *(_OWORD *)&ppropvarDest->vt = 0LL;
  ppropvarDest->bstrblobVal.pData = 0LL;
  return -2147024882;
}
