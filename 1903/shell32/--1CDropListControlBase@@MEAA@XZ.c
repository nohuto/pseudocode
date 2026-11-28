/*
 * XREFs of ??1CDropListControlBase@@MEAA@XZ @ 0x1802BE220
 * Callers:
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x1802BE2C8 (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 *     ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x1802BE5D0 (--_GCDropListControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800ACD6C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CDropListControlBase::~CDropListControlBase(CDropListControlBase *this)
{
  void *v2; // rcx

  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 49) = 1000;
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 84) = 1;
  SafeDestroyWindow((HWND *)this + 41);
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
    CloseThemeData(v2);
  CPropertyControlBase::~CPropertyControlBase(this);
}
