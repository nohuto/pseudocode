/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x1800D283C
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800D69FC (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18004C9F0 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     RemoveWindowSubclass @ 0x1800733B8 (RemoveWindowSubclass.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800D2000 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800D51CC (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this, __int64 a2)
{
  HWND v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  struct _DPA *v6; // rcx
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v3 = (HWND)*((_QWORD *)this + 141);
  if ( v3 )
    RemoveWindowSubclass(v3, CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IUpdatableItemSet>((char *)this + 1176, a2);
  SafeRelease<IUpdatableItemSet>((char *)this + 1184, v4);
  SafeRelease<IUpdatableItemSet>((char *)this + 1328, v5);
  SetStr((unsigned __int16 **)this + 144, 0LL);
  *((_DWORD *)this + 290) = 0;
  SetStr((unsigned __int16 **)this + 154, 0LL);
  LocalFree(*((HLOCAL *)this + 167));
  v6 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v6 )
  {
    DPA_Destroy(v6);
    *((_QWORD *)this + 152) = 0LL;
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v7 )
  {
    DPA_Destroy(v7);
    *((_QWORD *)this + 151) = 0LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v8 )
  {
    DPA_Destroy(v8);
    *((_QWORD *)this + 153) = 0LL;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v9 )
    g_pfn_DPA_DestroyCallback(v9, CAutoComplete::_DPADestroyCallback, 0LL);
  v10 = *((_QWORD *)this + 9);
  if ( v10 )
  {
    v13 = *(void **)(v10 + 32);
    *(_DWORD *)(v10 + 24) = 1;
    if ( v13 )
      SetEvent(v13);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  SafeRelease<IItemCollection>((__int64 *)this + 149);
  if ( !*((_DWORD *)this + 343) )
    CoUninitialize();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1448);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 1416,
    v11);
  SysFreeString(*((BSTR *)this + 173));
  v12 = *((_QWORD *)this + 172);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
}
