/*
 * XREFs of ??0CControlPanelPage@@QAE@XZ @ 0x698EC53D
 * Callers:
 *     ??0CControlPanelCategoryModuleInner@@QAE@XZ @ 0x698EC419 (--0CControlPanelCategoryModuleInner@@QAE@XZ.c)
 *     ??0CControlPanelNavModuleInner@@QAE@XZ @ 0x69B34FBA (--0CControlPanelNavModuleInner@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CControlPanelPage *__thiscall CControlPanelPage::CControlPanelPage(CControlPanelPage *this)
{
  CControlPanelPage *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CControlPanelPage::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  result = this;
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  *((_DWORD *)this + 36) = &CControlPanelPage::`vftable'{for `IFrameNotificationClient'};
  return result;
}
