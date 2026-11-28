/*
 * XREFs of ??1CElementWithSite@@MAE@XZ @ 0x6996EC16
 * Callers:
 *     ??0CStatusBarModuleInner@@QAE@XZ @ 0x698DD148 (--0CStatusBarModuleInner@@QAE@XZ.c)
 *     ??0CControlPanelCategoryModuleInner@@QAE@XZ @ 0x698EC419 (--0CControlPanelCategoryModuleInner@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
