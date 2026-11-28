/*
 * XREFs of ??1CIconListControl@@EAE@XZ @ 0x698C91F7
 * Callers:
 *     ??_ECIconListControl@@EAEPAXI@Z @ 0x698C91D0 (--_ECIconListControl@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_ClearValues@CIconListControl@@AAEXXZ @ 0x698BE1F2 (-_ClearValues@CIconListControl@@AAEXXZ.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CIconListControl::~CIconListControl(CIconListControl *this)
{
  BOOL (__stdcall *v2)(HIMAGELIST); // [esp+8h] [ebp-14h] BYREF
  int v3; // [esp+Ch] [ebp-10h] BYREF
  int v4; // [esp+18h] [ebp-4h]

  *(_DWORD *)this = &CIconListControl::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CIconListControl::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 3) = &CIconListControl::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 4) = &CIconListControl::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 8) = &CIconListControl::`vftable'{for `IPropertyControl'};
  *((_DWORD *)this + 9) = &CIconListControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 51) = &CIconListControl::`vftable';
  CIconListControl::_ClearValues(this);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 56);
  v4 = 0;
  CoTaskMemFree(*((LPVOID *)this + 55));
  v4 = -1;
  if ( *((_DWORD *)this + 54) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 54);
  if ( *((_DWORD *)this + 53) )
  {
    v3 = *((_DWORD *)this + 53);
    v2 = ImageList_Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
