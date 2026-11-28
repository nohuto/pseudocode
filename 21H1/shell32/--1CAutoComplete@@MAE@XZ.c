/*
 * XREFs of ??1CAutoComplete@@MAE@XZ @ 0x698C2052
 * Callers:
 *     ??_GCAutoComplete@@MAEPAXI@Z @ 0x698C0EFD (--_GCAutoComplete@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CACJobManager@@UAGKXZ @ 0x698C0E50 (-Release@CACJobManager@@UAGKXZ.c)
 *     ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216 (-SetStr@@YGHPAPAGPBG@Z.c)
 *     ??1CDelegateAccessibleImpl@@MAE@XZ @ 0x698C232F (--1CDelegateAccessibleImpl@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEXXZ @ 0x69969BDF (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  int v2; // ecx
  struct _DPA *v3; // eax
  int v4; // eax
  CACJobManager *v5; // eax
  int v6; // edx
  LRESULT (__stdcall *v7)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // [esp+0h] [ebp-1Ch]
  unsigned __int16 **v8; // [esp+0h] [ebp-1Ch]
  UINT_PTR v9; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-18h]

  v2 = *((_DWORD *)this + 271);
  *(_DWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_DWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_DWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_DWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_DWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_DWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_DWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  if ( v2 )
    RemoveWindowSubclass(0, v7, v9);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 278);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 279);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 301);
  SetStr((unsigned __int16 **)v7, (const unsigned __int16 *)v9);
  *((_DWORD *)this + 275) = 0;
  SetStr(v8, v10);
  LocalFree(*((HLOCAL *)this + 302));
  if ( *((_DWORD *)this + 283) )
  {
    DPA_Destroy(*((HDPA *)this + 283));
    *((_DWORD *)this + 283) = 0;
  }
  if ( *((_DWORD *)this + 282) )
  {
    DPA_Destroy(*((HDPA *)this + 282));
    *((_DWORD *)this + 282) = 0;
  }
  if ( *((_DWORD *)this + 284) )
  {
    DPA_Destroy(*((HDPA *)this + 284));
    *((_DWORD *)this + 284) = 0;
  }
  v3 = (struct _DPA *)*((_DWORD *)this + 281);
  if ( v3 )
    DPA_DestroyCallback(v3, CAutoComplete::_DPADestroyCallback, 0);
  v4 = *((_DWORD *)this + 9);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 12) = 1;
    if ( *(_DWORD *)(v4 + 16) )
      SetEvent(*(HANDLE *)(v4 + 16));
    v5 = (CACJobManager *)*((_DWORD *)this + 9);
    *((_DWORD *)this + 9) = 0;
    if ( v5 )
      CACJobManager::Release(v5);
  }
  SafeRelease<IUnknown>((char *)this + 1120);
  if ( !*((_DWORD *)this + 310) )
    CoUninitialize();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 1288);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 1272);
  SysFreeString(*((BSTR *)this + 312));
  v6 = *((_DWORD *)this + 311);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      *((_DWORD *)this + 311));
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 20));
}
