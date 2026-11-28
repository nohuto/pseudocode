/*
 * XREFs of ?QueryInterface@CImageFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageFactory::QueryInterface(CImageFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A2C70, a2, a3);
}
