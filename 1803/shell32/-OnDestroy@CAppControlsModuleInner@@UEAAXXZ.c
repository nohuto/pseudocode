/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UEAAXXZ @ 0x1800D8C70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CAppControlsModuleInner::OnDestroy(CNavigationSite **this)
{
  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SafeRelease<IUnknown>(this + 25);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
