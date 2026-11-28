/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 200), a2, a3);
}
