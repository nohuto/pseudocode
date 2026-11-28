/*
 * XREFs of ?QueryInterface@COpenWithExplorerCommandEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E9F70
 * Callers:
 *     ?QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEBD0 (-QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithExplorerCommandEnumerator::QueryInterface(
        COpenWithExplorerCommandEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`COpenWithExplorerCommandEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
