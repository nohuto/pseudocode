/*
 * XREFs of ??1CXElementModuleInner@@MAE@XZ @ 0x69BF1B33
 * Callers:
 *     ??_ECXElementModuleInner@@MAEPAXI@Z @ 0x69A245D0 (--_ECXElementModuleInner@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CXElementModuleInner::~CXElementModuleInner(CXElementModuleInner *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = *((_DWORD *)this + 42);
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 33) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 39) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 41);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
