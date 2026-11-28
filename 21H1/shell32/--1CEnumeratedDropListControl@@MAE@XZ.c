/*
 * XREFs of ??1CEnumeratedDropListControl@@MAE@XZ @ 0x69B0CD53
 * Callers:
 *     ??_ECEnumeratedDropListControl@@MAEPAXI@Z @ 0x69B0CFD0 (--_ECEnumeratedDropListControl@@MAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CDropListControlBase@@MAE@XZ @ 0x69B0CCE5 (--1CDropListControlBase@@MAE@XZ.c)
 */

void __thiscall CEnumeratedDropListControl::~CEnumeratedDropListControl(CEnumeratedDropListControl *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CEnumeratedDropListControl::`vftable'{for `CObjectWithSite'};
  v2 = *((_DWORD *)this + 57);
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 2) = &CEnumeratedDropListControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1000;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CDropListControlBase::~CDropListControlBase(this);
}
