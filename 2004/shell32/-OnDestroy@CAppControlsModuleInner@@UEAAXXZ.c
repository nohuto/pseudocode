/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ @ 0x18010DE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CAppControlsModuleInner::OnDestroy(CAppControlsModuleInner *this)
{
  DirectUI::Element::RemoveListener(
    this,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SafeRelease<IShellView>((__int64 *)this + 26);
  DirectUI::Element::OnDestroy(this);
}
