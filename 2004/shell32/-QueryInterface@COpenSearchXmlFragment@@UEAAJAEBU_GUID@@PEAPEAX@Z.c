/*
 * XREFs of ?QueryInterface@COpenSearchXmlFragment@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F41C0
 * Callers:
 *     ?QueryInterface@COpenSearchXmlFragment@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137750 (-QueryInterface@COpenSearchXmlFragment@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenSearchXmlFragment::QueryInterface(
        COpenSearchXmlFragment *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenSearchXmlFragment::QueryInterface'::`2'::qit, a2, a3);
}
