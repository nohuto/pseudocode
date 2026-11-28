/*
 * XREFs of ??_GCInfoPaneInner@@MAEPAXI@Z @ 0x698F8850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CInfoPaneInner *__thiscall CInfoPaneInner::`scalar deleting destructor'(CInfoPaneInner *this, char a2)
{
  *((_DWORD *)this + 36) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
