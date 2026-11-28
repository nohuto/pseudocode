/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x1800EA158
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800E88D8 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800B1230 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     RemoveWindowSubclass @ 0x1800C8F68 (RemoveWindowSubclass.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800E8AAC (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800ECAE4 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  HWND v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v2 = (HWND)*((_QWORD *)this + 141);
  if ( v2 )
    RemoveWindowSubclass(v2, CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 147);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 148);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 166);
  SetStr((unsigned __int16 **)this + 144, 0LL);
  *((_DWORD *)this + 290) = 0;
  SetStr((unsigned __int16 **)this + 154, 0LL);
  LocalFree(*((HLOCAL *)this + 167));
  v3 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v3 )
  {
    DPA_Destroy(v3);
    *((_QWORD *)this + 152) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v4 )
  {
    DPA_Destroy(v4);
    *((_QWORD *)this + 151) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v5 )
  {
    DPA_Destroy(v5);
    *((_QWORD *)this + 153) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v6 )
    g_pfn_DPA_DestroyCallback(v6, CAutoComplete::_DPADestroyCallback, 0LL);
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 24) = 1;
    v10 = *(void **)(v7 + 32);
    if ( v10 )
      SetEvent(v10);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  SafeRelease<IShellView>((__int64 *)this + 149);
  if ( !*((_DWORD *)this + 343) )
    CoUninitialize();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1448);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 1416,
    v8);
  SysFreeString(*((BSTR *)this + 173));
  v9 = *((_QWORD *)this + 172);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
}
