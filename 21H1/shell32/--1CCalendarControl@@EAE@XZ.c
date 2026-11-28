/*
 * XREFs of ??1CCalendarControl@@EAE@XZ @ 0x69A1FCF5
 * Callers:
 *     ??_ECCalendarControl@@EAEPAXI@Z @ 0x69A1FE10 (--_ECCalendarControl@@EAEPAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 */

void __thiscall CCalendarControl::~CCalendarControl(CCalendarControl *this)
{
  *(_DWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1000;
  SafeDestroyWindow((HWND *)this + 16);
  CPropertyControlBase::~CPropertyControlBase(this);
}
