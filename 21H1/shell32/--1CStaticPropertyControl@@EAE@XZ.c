/*
 * XREFs of ??1CStaticPropertyControl@@EAE@XZ @ 0x69B2D787
 * Callers:
 *     ??_ECStaticPropertyControl@@EAEPAXI@Z @ 0x69B2D830 (--_ECStaticPropertyControl@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CStaticPropertyControl::~CStaticPropertyControl(CStaticPropertyControl *this)
{
  int v2; // edx

  *(_DWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CCalendarControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 28) = 1000;
  SafeRelease<IUnknown>((ElementWrapper **)this + 51);
  v2 = *((_DWORD *)this + 52);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 52))(
      *(_DWORD *)(*(_DWORD *)v2 + 52),
      *((_DWORD *)this + 52));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 52);
  CPropertyControlBase::~CPropertyControlBase(this);
}
