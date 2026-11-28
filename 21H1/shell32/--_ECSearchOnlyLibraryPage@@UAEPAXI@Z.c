/*
 * XREFs of ??_ECSearchOnlyLibraryPage@@UAEPAXI@Z @ 0x69BFACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSearchOnlyLibraryPage *__thiscall CSearchOnlyLibraryPage::`vector deleting destructor'(
        CSearchOnlyLibraryPage *this,
        char a2)
{
  *((_DWORD *)this + 36) = &CBarrierPage::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 38) = &CBarrierPage::`vftable'{for `IDispatch'};
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
