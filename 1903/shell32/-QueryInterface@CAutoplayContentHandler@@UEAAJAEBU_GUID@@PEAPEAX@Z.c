/*
 * XREFs of ?QueryInterface@CAutoplayContentHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180317920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayContentHandler::QueryInterface(
        CAutoplayContentHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180583070, a2, a3);
}
