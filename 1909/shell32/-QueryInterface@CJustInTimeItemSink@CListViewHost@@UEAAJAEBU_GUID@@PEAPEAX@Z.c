/*
 * XREFs of ?QueryInterface@CJustInTimeItemSink@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040B360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::CJustInTimeItemSink::QueryInterface(
        CListViewHost::CJustInTimeItemSink *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CListViewHost::CJustInTimeItemSink::QueryInterface'::`2'::qit, a2, a3);
}
