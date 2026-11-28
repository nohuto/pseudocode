/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x180400380
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1804000F0 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

void __fastcall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
