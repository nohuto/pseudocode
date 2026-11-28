/*
 * XREFs of ??1CDropListControlBase@@MAE@XZ @ 0x69B0CCE5
 * Callers:
 *     ??1CEnumeratedDropListControl@@MAE@XZ @ 0x69B0CD53 (--1CEnumeratedDropListControl@@MAE@XZ.c)
 *     ??_ECBooleanDropListControl@@UAEPAXI@Z @ 0x69B0CEF0 (--_ECBooleanDropListControl@@UAEPAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 */

void __thiscall CDropListControlBase::~CDropListControlBase(CDropListControlBase *this)
{
  *((_DWORD *)this + 16) = 0;
  *(_DWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CDropListControlBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1000;
  *((_DWORD *)this + 52) = 1;
  SafeDestroyWindow((HWND *)this + 51);
  if ( *((_DWORD *)this + 53) )
    CloseThemeData(*((HTHEME *)this + 53));
  CPropertyControlBase::~CPropertyControlBase(this);
}
