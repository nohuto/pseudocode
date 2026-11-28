/*
 * XREFs of ??1CSplitButton@@UAE@XZ @ 0x698F2807
 * Callers:
 *     ??_GCSplitButton@@UAEPAXI@Z @ 0x698F27E0 (--_GCSplitButton@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSplitButton::~CSplitButton(CSplitButton *this)
{
  *(_DWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 40);
  CoTaskMemFree(*((LPVOID *)this + 41));
  SafeRelease<IUnknown>((char *)this + 140);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 42);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
