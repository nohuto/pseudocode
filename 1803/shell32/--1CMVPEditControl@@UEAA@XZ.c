/*
 * XREFs of ??1CMVPEditControl@@UEAA@XZ @ 0x180299ACC
 * Callers:
 *     ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x180299CD0 (--_GCMVPEditControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800A5F38 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMVPEditControl::~CMVPEditControl(CMVPEditControl *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *((_BYTE *)this + 704) |= 8u;
  *(_QWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 84) = 1000;
  *((_QWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CMVPEditControl::`vftable';
  SafeDestroyWindow((HWND *)this + 45);
  SafeDestroyWindow((HWND *)this + 44);
  SafeDestroyWindow((HWND *)this + 43);
  SafeRelease<IUnknown>((CNavigationSite **)this + 46);
  SafeRelease<IUnknown>((CNavigationSite **)this + 47);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 48);
  v2 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 58));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 78));
  CoTaskMemFree(*((LPVOID *)this + 80));
  CoTaskMemFree(*((LPVOID *)this + 73));
  CoTaskMemFree(*((LPVOID *)this + 75));
  LocalFree(*((HLOCAL *)this + 55));
  LocalFree(*((HLOCAL *)this + 53));
  LocalFree(*((HLOCAL *)this + 87));
  CloseThemeData(*((HTHEME *)this + 60));
  v4 = *((_QWORD *)this + 57);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 16LL))(*((_QWORD *)this + 57));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
