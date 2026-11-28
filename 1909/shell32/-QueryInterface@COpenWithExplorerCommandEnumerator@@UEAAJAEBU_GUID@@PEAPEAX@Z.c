/*
 * XREFs of ?QueryInterface@COpenWithExplorerCommandEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180238690
 * Callers:
 *     ?QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A640 (-QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
