/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 32), a2, a3);
}
