/*
 * XREFs of ??_EViewControl@@UAEPAXI@Z @ 0x698F8950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ViewControl *__thiscall ViewControl::`vector deleting destructor'(ViewControl *this, char a2)
{
  *((_DWORD *)this + 36) = &ViewControl::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 37) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB4);
  return this;
}
