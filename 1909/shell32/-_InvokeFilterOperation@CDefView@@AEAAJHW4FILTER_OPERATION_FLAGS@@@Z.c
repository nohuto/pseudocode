/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D9844
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D5C84 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180076EB4 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C012C (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C0530 (--1-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C2E4C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ @ 0x1801CE964 (-StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801CEC88 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1801D5E50 (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1801DA14C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801DC9DC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x1801DCBEC (-_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1801DD270 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x1804E7458 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CDefView::_InvokeFilterOperation(unsigned __int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  _WORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int NewCollection; // eax
  _DWORD v12[4]; // [rsp+20h] [rbp-198h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-188h] BYREF

  v6 = -2147467259;
  if ( (*(_DWORD *)(a1 + 800) & 0x20000) == 0 )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)"DefView_Filter");
    v13[0] = &FileExplorerTelemetry::DefView_Filter::`vftable';
    FileExplorerTelemetry::DefView_Filter::StartActivity((FileExplorerTelemetry::DefView_Filter *)v13);
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x40000000) != 0 )
    {
      v7 = *(_WORD **)(a1 + 1072);
      if ( v7 )
      {
        if ( *v7 && *(_QWORD *)(a1 + 1104) )
        {
          v6 = CDefView::_SearchOnTextFilter((CDefView *)a1);
          if ( v6 < 0 )
          {
            LocalFree(*(HLOCAL *)(a1 + 1072));
            *(_QWORD *)(a1 + 1072) = 0LL;
            SafeRelease<IItemCollection>((__int64 *)(a1 + 1104));
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_QWORD *)(a1 + 1104) || *(_DWORD *)(a1 + 1100)) )
    {
      NewCollection = CDefView::_NavigateTextFilter((CDefView *)a1);
    }
    else
    {
      if ( (unsigned int)CDefView::_SearchTargetNavigatesToSearch((CDefView *)a1) )
      {
LABEL_17:
        CDefView::_FireFilterInvoked((CDefView *)a1, v8, v9);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13, v6);
        v13[0] = &FileExplorerTelemetry::DefView_Filter::`vftable';
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v13);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
        return (unsigned int)v6;
      }
      (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 960) + 24LL))(
        *(_QWORD *)(a1 + 960),
        2LL,
        v12);
      if ( v12[0] )
        AddAutoNavigatedTravelEntry((struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
      CDefView::_PersistSingleSelection((CDefView *)a1);
      NewCollection = CDefView::_CreateNewCollection(a1, 0, a2, a3);
    }
    v6 = NewCollection;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
