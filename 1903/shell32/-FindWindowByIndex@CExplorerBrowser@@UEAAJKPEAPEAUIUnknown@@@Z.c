/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAPEAUIUnknown@@@Z @ 0x180252230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(CExplorerBrowser *this, __int64 a2, struct IUnknown **a3)
{
  return QISearch((char *)this - 168, &stru_180573CF0, &GUID_00000000_0000_0000_c000_000000000046, (void **)a3);
}
