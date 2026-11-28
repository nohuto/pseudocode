/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x1800A4E74
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800A5C30 (--1CIconListControl@@EEAA@XZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180157DB0 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802607A0 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802608CC (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x180260998 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x180286E54 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180299ACC (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x1802A1CD0 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18032AB10 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x180378680 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x1800A5EE4 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800A5F38 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 59) = 1;
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPropertyControlBase::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IShellFolder3>((__int64 *)this + 10);
  SafeRelease<IShellFolder3>((__int64 *)this + 40);
  SafeRelease<IUpdatableItemSet>((char *)this + 88);
  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
    DeleteObject(v2);
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase((CPropertyControlBase *)((char *)this + 16));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
