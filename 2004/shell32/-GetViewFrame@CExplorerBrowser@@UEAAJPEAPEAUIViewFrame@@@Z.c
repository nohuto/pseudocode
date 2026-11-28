/*
 * XREFs of ?GetViewFrame@CExplorerBrowser@@UEAAJPEAPEAUIViewFrame@@@Z @ 0x180279330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetViewFrame(IUnknown **this, IUnknown **a2)
{
  *a2 = 0LL;
  IUnknown_Set(a2, this[26]);
  return *a2 == 0LL ? 0x80004005 : 0;
}
