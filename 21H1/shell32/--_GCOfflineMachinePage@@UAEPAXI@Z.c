/*
 * XREFs of ??_GCOfflineMachinePage@@UAEPAXI@Z @ 0x69BFAD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COfflineMachinePage *__thiscall COfflineMachinePage::`scalar deleting destructor'(COfflineMachinePage *this, char a2)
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
