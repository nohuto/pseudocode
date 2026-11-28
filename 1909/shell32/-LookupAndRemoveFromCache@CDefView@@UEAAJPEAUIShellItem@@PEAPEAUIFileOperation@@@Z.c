/*
 * XREFs of ?LookupAndRemoveFromCache@CDefView@@UEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1801C8BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LookupAndRemoveFromCache(
        CDefView *this,
        struct IShellItem *a2,
        struct IFileOperation **a3)
{
  return CCopyItemCachedData::LookupAndRemoveFromCache((CDefView *)((char *)this + 432), a2, a3);
}
