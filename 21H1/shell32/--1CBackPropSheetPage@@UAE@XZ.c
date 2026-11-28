/*
 * XREFs of ??1CBackPropSheetPage@@UAE@XZ @ 0x69C92CAF
 * Callers:
 *     ??_GCBackPropSheetPage@@UAEPAXI@Z @ 0x69C92D80 (--_GCBackPropSheetPage@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReleaseActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C93629 (-ReleaseActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z.c)
 */

void __thiscall CBackPropSheetPage::~CBackPropSheetPage(CBackPropSheetPage *this)
{
  int v2; // ecx
  struct IActiveDesktop **v3; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_DWORD *)this + 7) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_DWORD *)this + 8) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  Str_SetPtrW((LPWSTR *)this + 1362, 0);
  Str_SetPtrW((LPWSTR *)this + 1363, 0);
  Str_SetPtrW((LPWSTR *)this + 1364, 0);
  Str_SetPtrW((LPWSTR *)this + 1365, 0);
  v2 = *((_DWORD *)this + 1369);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(
      *(_DWORD *)(*(_DWORD *)v2 + 8),
      *((_DWORD *)this + 1369));
    *((_DWORD *)this + 1369) = 0;
  }
  ReleaseActiveDesktop(v3);
  *((_DWORD *)this + 2) = &CObjectCLSID::`vftable';
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
