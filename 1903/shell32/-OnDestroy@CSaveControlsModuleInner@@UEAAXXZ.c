/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x180101260
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IItemCollection>((__int64 *)this + 25);
  DirectUI::Element::OnDestroy(this);
}
