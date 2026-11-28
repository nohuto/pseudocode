/*
 * XREFs of ??1CMVPEditControl@@UAE@XZ @ 0x698C8ADB
 * Callers:
 *     ??_ECMVPEditControl@@UAEPAXI@Z @ 0x698C8F20 (--_ECMVPEditControl@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMVPEditControl::~CMVPEditControl(CMVPEditControl *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  HWND *v5; // [esp+0h] [ebp-18h]
  HWND *v6; // [esp+0h] [ebp-18h]
  HWND *v7; // [esp+0h] [ebp-18h]

  *((_BYTE *)this + 468) |= 8u;
  *(_DWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CMVPEditControl::`vftable';
  *((_DWORD *)this + 52) = 1000;
  SafeDestroyWindow(v5);
  SafeDestroyWindow(v6);
  SafeDestroyWindow(v7);
  SafeRelease<IUnknown>((char *)this + 224);
  SafeRelease<IUnknown>((char *)this + 228);
  SafeRelease<ICapabilities>((int *)this + 58);
  v2 = *((_DWORD *)this + 60);
  *((_DWORD *)this + 60) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 59);
  *((_DWORD *)this + 59) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  CoTaskMemFree(*((LPVOID *)this + 69));
  CoTaskMemFree(*((LPVOID *)this + 107));
  CoTaskMemFree(*((LPVOID *)this + 108));
  CoTaskMemFree(*((LPVOID *)this + 104));
  CoTaskMemFree(*((LPVOID *)this + 106));
  CoTaskMemFree(*((LPVOID *)this + 96));
  CoTaskMemFree(*((LPVOID *)this + 99));
  LocalFree(*((HLOCAL *)this + 65));
  LocalFree(*((HLOCAL *)this + 63));
  LocalFree(*((HLOCAL *)this + 116));
  CloseThemeData(*((HTHEME *)this + 72));
  v4 = *((_DWORD *)this + 68);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 20))(
      *(_DWORD *)(*(_DWORD *)v4 + 20),
      *((_DWORD *)this + 68));
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 68) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 68) + 8),
      *((_DWORD *)this + 68));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
