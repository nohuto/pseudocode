/*
 * XREFs of ??1CDefView@@EAE@XZ @ 0x698FEC76
 * Callers:
 *     ??_GCDefView@@EAEPAXI@Z @ 0x698FEC4F (--_GCDefView@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??1CWordWheel@@MAE@XZ @ 0x698FF10C (--1CWordWheel@@MAE@XZ.c)
 *     ??$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z @ 0x698FF198 (--$SafeRelease@UIDispatch@@@@YGXPAPAUIDispatch@@@Z.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AAEXXZ @ 0x698FFCCF (-_CancelTryHarderInvoke@CDefView@@AAEXXZ.c)
 *     ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4 (-DragLeave@CDVDropTarget@@QAEJXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ @ 0x698FFD25 (-ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QAEXXZ @ 0x698FFD4C (-ReleaseDataObject@CDVDropTarget@@QAEXXZ.c)
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QAEXXZ @ 0x69969BDF (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QAEXP6GHPAUCOPY_CACHE_ITEM@@PAX@Z1@Z @ 0x69A3D4D6 (-DestroyCallback@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QAEXP6GHPAUCOPY_CACHE_ITEM@@PAX@Z1@Z.c)
 */

void __thiscall CDefView::~CDefView(CDefView *this)
{
  CDVDropTarget *v2; // esi
  int v3; // ecx
  int v4; // edx
  int v5; // ecx
  int v6; // ecx
  struct _DSA *v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v2 = (CDefView *)((char *)this + 260);
  *(_DWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_DWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_DWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_DWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_DWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_DWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_DWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_DWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_DWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_DWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_DWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_DWORD *)this + 17) = &CDefView::`vftable'{for `CHijaakObjectWithSite'};
  *((_DWORD *)this + 21) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_DWORD *)this + 22) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_DWORD *)this + 23) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_DWORD *)this + 24) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_DWORD *)this + 25) = &CDefView::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 26) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_DWORD *)this + 27) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 32) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_DWORD *)this + 33) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_DWORD *)this + 34) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_DWORD *)this + 35) = &CDefView::`vftable'{for `IViewStatus'};
  *((_DWORD *)this + 36) = &CDefView::`vftable'{for `IHitTestView'};
  *((_DWORD *)this + 37) = &CDefView::`vftable'{for `IDebugObject'};
  *((_DWORD *)this + 38) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_DWORD *)this + 39) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_DWORD *)this + 40) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_DWORD *)this + 41) = &CDefView::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 42) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_DWORD *)this + 43) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_DWORD *)this + 44) = &CDefView::`vftable'{for `IListControlHost'};
  *((_DWORD *)this + 45) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_DWORD *)this + 46) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_DWORD *)this + 47) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_DWORD *)this + 48) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_DWORD *)this + 49) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_DWORD *)this + 50) = &CDefView::`vftable'{for `IDropController'};
  *((_DWORD *)this + 51) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_DWORD *)this + 52) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_DWORD *)this + 53) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_DWORD *)this + 54) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_DWORD *)this + 92) = 0;
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 260));
  CDVDropTarget::ReleaseDataObject(v2);
  CDVDropTarget::ReleaseCurrentDropTarget(v2);
  v3 = *((_DWORD *)this + 122);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      12,
      0,
      0);
  CDefView::_DestroyView(this, 1);
  v4 = *((_DWORD *)this + 156);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 32))(
      *(_DWORD *)(*(_DWORD *)v4 + 32),
      *((_DWORD *)this + 156));
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 156);
  }
  CDefView::_CancelTryHarderInvoke(this);
  SafeRelease<IFolderFilter>((int *)this + 161);
  SafeRelease<IFolderFilter>((int *)this + 162);
  v5 = *((_DWORD *)this + 147);
  *((_DWORD *)this + 147) = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  SafeRelease<IFolderFilter>((int *)this + 163);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 103);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 76);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 77);
  SafeRelease<ICapabilities>((int *)this + 78);
  v6 = *((_DWORD *)this + 83);
  *((_DWORD *)this + 83) = 0;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 84);
  SafeRelease<ICapabilities>((int *)this + 80);
  SafeRelease<IFolderFilter>((int *)this + 208);
  if ( *((_DWORD *)this + 94) )
    DeleteObject(*((HGDIOBJ *)this + 94));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 211);
  v7 = (struct _DSA *)*((_DWORD *)this + 124);
  if ( v7 )
  {
    DSA_DestroyCallback(v7, CDefView::s_DSAFreeDelaySelectCB, 0);
    *((_DWORD *)this + 124) = 0;
  }
  SafeRelease<ICapabilities>((int *)this + 194);
  v8 = *((_DWORD *)this + 146);
  *((_DWORD *)this + 146) = 0;
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  SafeRelease<IDispatch>((char *)this + 592);
  SafeRelease<IFolderFilter>((int *)this + 149);
  if ( *((_DWORD *)this + 93) )
    DestroyMenu(*((HMENU *)this + 93));
  Str_SetPtrW((LPWSTR *)this + 160, 0);
  CoTaskMemFree(*((LPVOID *)this + 102));
  LocalFree(*((HLOCAL *)this + 164));
  LocalFree(*((HLOCAL *)this + 229));
  CoTaskMemFree(*((LPVOID *)this + 165));
  CoTaskMemFree(*((LPVOID *)this + 166));
  SafeRelease<IFolderFilter>((int *)this + 169);
  if ( *((_BYTE *)this + 420) )
  {
    CDSA_Base<COPY_CACHE_ITEM>::DestroyCallback((char *)this + 424, (char *)this + 424);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 428));
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 940);
  v9 = *((_DWORD *)this + 234);
  if ( v9 )
  {
    *((_DWORD *)this + 234) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 217);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 216);
  if ( *((_DWORD *)this + 215) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy();
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 122);
  SafeRelease<IFolderFilter>((int *)this + 123);
  CWordWheel::~CWordWheel((CDefView *)((char *)this + 104));
  *((_DWORD *)this + 17) = &CHijaakObjectWithSite::`vftable';
  v10 = *((_DWORD *)this + 20);
  *((_DWORD *)this + 20) = 0;
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
}
