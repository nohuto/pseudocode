/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x180017B80
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x180017ABC (--1CIconListControl@@EEAA@XZ.c)
 *     _CCalendarControl::CCalendarControl_::_1_::dtor$0 @ 0x1801BCC3A (_CCalendarControl--CCalendarControl_--_1_--dtor$0.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x1801BCDF0 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1802EDD54 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802EDE90 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802EDF6C (--1CTextPropertyControl@@EEAA@XZ.c)
 *     _CStaticPropertyControl::CStaticPropertyControl_::_1_::dtor$0 @ 0x180319873 (_CStaticPropertyControl--CStaticPropertyControl_--_1_--dtor$0.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x180319888 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     _CMVPEditControl::CMVPEditControl_::_1_::dtor$0 @ 0x18032D25C (_CMVPEditControl--CMVPEditControl_--_1_--dtor$0.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18032D2C4 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x1803361E0 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1803C0BC0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1804056B0 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x180017CC8 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPropertyControlBase::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 59) = 1;
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IShellItemArray>((char *)this + 80);
  SafeRelease<IShellItemArray>((char *)this + 320);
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
  SafeRelease<IShellView>((char *)this + 8);
}
