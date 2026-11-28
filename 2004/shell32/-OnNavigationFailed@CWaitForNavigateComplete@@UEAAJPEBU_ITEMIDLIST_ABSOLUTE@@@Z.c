/*
 * XREFs of ?OnNavigationFailed@CWaitForNavigateComplete@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180324130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForNavigateComplete::OnNavigationFailed(HANDLE *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SetEvent(this[2]);
  return 0LL;
}
