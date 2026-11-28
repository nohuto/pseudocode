/*
 * XREFs of ??1CDefView@@EEAA@XZ @ 0x18006B3C8
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x18006B38C (--_ECDefView@@EEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18004C9F0 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x18006B958 (--1CWordWheel@@MEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18006C090 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18006D994 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x18006D9BC (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x18006DA10 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x18006DA50 (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1801C2FA0 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // r14
  CDVDropTarget *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  struct _DSA *v14; // rcx
  __int64 v15; // rcx
  HMENU v16; // rcx
  __int64 v17; // rdx
  struct _DSA *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  v2 = (CDefView *)((char *)this + 192);
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 17) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 29) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 30) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_DWORD *)this + 164) = 0;
  v3 = (CDefView *)((char *)this + 456);
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 456));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 12LL, 0LL);
  CDefView::_DestroyView(this, 1);
  v5 = *((_QWORD *)this + 127);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    SafeRelease<IUpdatableItemSet>((char *)this + 1016, v21);
  }
  CDefView::_CancelTryHarderInvoke(this);
  SafeRelease<IShellItemArray>((char *)this + 1048);
  SafeRelease<IShellItemArray>((char *)this + 1056);
  v6 = *((_QWORD *)this + 121);
  *((_QWORD *)this + 121) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IShellItemArray>((char *)this + 1064);
  SafeRelease<IUpdatableItemSet>((char *)this + 728, v7);
  SafeRelease<IUpdatableItemSet>((char *)this + 528, v8);
  SafeRelease<IUpdatableItemSet>((char *)this + 536, v9);
  SafeRelease<IShellItemArray>((char *)this + 544);
  v11 = *((_QWORD *)this + 74);
  *((_QWORD *)this + 74) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  SafeRelease<IUpdatableItemSet>((char *)this + 600, v10);
  SafeRelease<IShellItemArray>((char *)this + 568);
  SafeRelease<IItemCollection>((__int64 *)this + 161);
  v13 = (void *)*((_QWORD *)this + 84);
  if ( v13 )
    DeleteObject(v13);
  SafeRelease<IUpdatableItemSet>((char *)this + 1304, v12);
  v14 = (struct _DSA *)*((_QWORD *)this + 107);
  if ( v14 )
  {
    g_pfn_DSA_DestroyCallback(v14, CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 107) = 0LL;
  }
  SafeRelease<IShellItemArray>((char *)this + 1208);
  v15 = *((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = 0LL;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  SafeRelease<IItemCollection>((__int64 *)this + 122);
  SafeRelease<IShellItemArray>((char *)this + 984);
  v16 = (HMENU)*((_QWORD *)this + 83);
  if ( v16 )
    DestroyMenu(v16);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 130, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 90));
  LocalFree(*((HLOCAL *)this + 134));
  LocalFree(*((HLOCAL *)this + 176));
  CoTaskMemFree(*((LPVOID *)this + 135));
  CoTaskMemFree(*((LPVOID *)this + 136));
  SafeRelease<IItemCollection>((__int64 *)this + 138);
  if ( *((_BYTE *)this + 744) )
  {
    v18 = (struct _DSA *)*((_QWORD *)this + 94);
    if ( v18 )
    {
      g_pfn_DSA_DestroyCallback(v18, CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 94) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)this + 19);
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 1440,
    v17);
  v19 = *((_QWORD *)this + 179);
  if ( v19 )
  {
    *((_QWORD *)this + 179) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 1344);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((char *)this + 1336);
  if ( *((_QWORD *)this + 166) )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 1328);
  SafeRelease<IUpdatableItemSet>((char *)this + 840, v20);
  SafeRelease<IItemCollection>((__int64 *)this + 106);
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 18);
}
