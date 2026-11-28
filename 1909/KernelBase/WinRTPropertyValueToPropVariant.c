/*
 * XREFs of WinRTPropertyValueToPropVariant @ 0x180104ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WinRTPropertyValueToPropVariant(IUnknown *punkPropertyValue, PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
