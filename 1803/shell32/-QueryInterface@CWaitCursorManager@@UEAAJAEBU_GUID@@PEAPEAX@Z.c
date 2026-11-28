/*
 * XREFs of ?QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWaitCursorManager::QueryInterface(CWaitCursorManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CWaitCursorManager::QueryInterface'::`2'::qit, a2, a3);
}
