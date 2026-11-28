/*
 * XREFs of ?QueryInterface@CSelectionManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040B380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSelectionManager::QueryInterface(CSelectionManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CListViewHost::CJustInTimeItemSink::QueryInterface'::`2'::qit, a2, a3);
}
