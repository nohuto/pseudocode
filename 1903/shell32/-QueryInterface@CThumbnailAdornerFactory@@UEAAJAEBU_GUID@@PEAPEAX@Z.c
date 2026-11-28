/*
 * XREFs of ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailAdornerFactory::QueryInterface(
        CThumbnailAdornerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CThumbnailAdornerFactory::QueryInterface'::`2'::qit, a2, a3);
}
