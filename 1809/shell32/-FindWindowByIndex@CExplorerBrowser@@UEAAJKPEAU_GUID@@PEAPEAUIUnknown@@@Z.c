/*
 * XREFs of ?FindWindowByIndex@CExplorerBrowser@@UEAAJKPEAU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18024BAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindWindowByIndex(
        CExplorerBrowser *this,
        __int64 a2,
        struct _GUID *a3,
        struct IUnknown **a4)
{
  return QISearch((char *)this - 176, &stru_180571940, &GUID_00000000_0000_0000_c000_000000000046, (void **)a4);
}
