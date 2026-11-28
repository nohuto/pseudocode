/*
 * XREFs of ??_GCInfoBarHostModuleInner@@UAEPAXI@Z @ 0x698F6F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CInfoBarHostModuleInner *__thiscall CInfoBarHostModuleInner::`scalar deleting destructor'(
        CInfoBarHostModuleInner *this,
        char a2)
{
  *((_DWORD *)this + 36) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_DWORD *)this + 37) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA4);
  return this;
}
