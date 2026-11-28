/*
 * XREFs of ?QueryInterface@COpenWithExplorerCommandEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F980
 * Callers:
 *     ?QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E1F0 (-QueryInterface@COpenWithExplorerCommandEnumerator@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
