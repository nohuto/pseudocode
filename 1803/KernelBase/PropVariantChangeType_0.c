/*
 * XREFs of PropVariantChangeType_0 @ 0x1800EF440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantChangeType_0(
        PROPVARIANT *ppropvarDest,
        const PROPVARIANT *const propvarSrc,
        PROPVAR_CHANGE_FLAGS flags,
        VARTYPE vt)
{
  *(_OWORD *)&ppropvarDest->vt = 0uLL;
  ppropvarDest->bstrblobVal.pData = 0LL;
  return -2147024769;
}
