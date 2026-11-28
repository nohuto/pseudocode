/*
 * XREFs of ??1CControlPanelNavModuleInner@@MAE@XZ @ 0x69B3506D
 * Callers:
 *     ??_GCControlPanelNavModuleInner@@MAEPAXI@Z @ 0x69B351F0 (--_GCControlPanelNavModuleInner@@MAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CAnimationCallback@@UAGKXZ @ 0x69B35660 (-Release@CAnimationCallback@@UAGKXZ.c)
 */

void __thiscall CControlPanelNavModuleInner::~CControlPanelNavModuleInner(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser *v2; // ecx
  CAnimationCallback *v3; // eax
  CAnimationCallback *v4; // eax

  v2 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 55);
  *(_DWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    *((_DWORD *)this + 55) = 0;
  }
  v3 = (CAnimationCallback *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 56) = 0;
  if ( v3 )
    CAnimationCallback::Release(v3);
  v4 = (CAnimationCallback *)*((_DWORD *)this + 57);
  *((_DWORD *)this + 57) = 0;
  if ( v4 )
    CAnimationCallback::Release(v4);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
