/*
 * XREFs of ?SetPositionCookie@CExplorerBrowser@@UEAAJK@Z @ 0x18027AD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SetPositionCookie(CExplorerBrowser *this, unsigned int a2)
{
  return CExplorerBrowser::_BrowseInViewFromTL((CExplorerBrowser *)((char *)this - 152), a2, 0LL, 0LL);
}
