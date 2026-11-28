/*
 * XREFs of ??1CHyperlinkPropertyControl@@EAE@XZ @ 0x69B0CDE9
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@EAEPAXI@Z @ 0x69B0D000 (--_ECHyperlinkPropertyControl@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHyperlinkPropertyControl::~CHyperlinkPropertyControl(CHyperlinkPropertyControl *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 53);
  *(_DWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CHyperlinkPropertyControl::`vftable';
  *((_DWORD *)this + 28) = 1000;
  *((_DWORD *)this + 54) = 1;
  CoTaskMemFree(v3);
  SafeDestroyWindow((HWND *)this + 52);
  v2 = *((_DWORD *)this + 56);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2, 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 56) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 56) + 8),
      *((_DWORD *)this + 56));
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
