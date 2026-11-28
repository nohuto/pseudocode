/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x1800D0530
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CNavigationSite **this)
{
  SafeRelease<IUnknown>(this + 24);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
