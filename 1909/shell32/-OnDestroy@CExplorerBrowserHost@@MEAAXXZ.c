/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x1803FFCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1803FFA50 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

void __fastcall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
