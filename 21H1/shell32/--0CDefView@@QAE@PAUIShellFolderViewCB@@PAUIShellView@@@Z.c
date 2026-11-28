/*
 * XREFs of ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39
 * Callers:
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 * Callees:
 *     ?Initialize@CCopyItemCachedData@@QAEJXZ @ 0x699481A1 (-Initialize@CCopyItemCachedData@@QAEJXZ.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ??0CCallback@@QAE@PAUIShellFolderViewCB@@@Z @ 0x69948467 (--0CCallback@@QAE@PAUIShellFolderViewCB@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CWordWheel@@IAE@XZ @ 0x69CB3CC1 (--0CWordWheel@@IAE@XZ.c)
 */

CDefView *__thiscall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 17) = &CHijaakObjectWithSite::`vftable';
  *((_DWORD *)this + 18) = &c_FakeHijaakFolder;
  CWordWheel::CWordWheel((CDefView *)((char *)this + 104));
  *((_DWORD *)this + 53) = &IViewCommandLogic::`vftable';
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
  *((_DWORD *)this + 64) = 1;
  *((_DWORD *)this + 106) = 0;
  CCallback::CCallback((CDefView *)((char *)this + 488), a2);
  *((_DWORD *)this + 124) = 0;
  *((_BYTE *)this + 636) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 215) = 0;
  *((_DWORD *)this + 216) = 0;
  *((_DWORD *)this + 217) = 0;
  *((_DWORD *)this + 234) = 0;
  *((_DWORD *)this + 235) = 0;
  *((_DWORD *)this + 236) = 0;
  *((_DWORD *)this + 237) = 0;
  *((_DWORD *)this + 238) = 0;
  *((_BYTE *)this + 956) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 133) = 0;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 149) = 0;
  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 157) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 164) = 0;
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 166) = 0;
  *((_DWORD *)this + 169) = 0;
  *((_DWORD *)this + 194) = 0;
  *((_DWORD *)this + 195) = 0;
  *((_DWORD *)this + 197) = 0;
  *((_DWORD *)this + 198) = 0;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 218) = 0;
  *((_DWORD *)this + 229) = 0;
  *((_DWORD *)this + 75) = a3;
  *((_DWORD *)this + 117) = -1879048193;
  *((_DWORD *)this + 118) = -1879048193;
  *((_DWORD *)this + 119) = -1879048193;
  *((_DWORD *)this + 120) = -1879048193;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 174) = -1;
  *((_DWORD *)this + 135) = 1;
  *((_DWORD *)this + 134) = 1;
  CCopyItemCachedData::Initialize((CDefView *)((char *)this + 420));
  *((_DWORD *)this + 212) = 0;
  *((_DWORD *)this + 199) = 0;
  *(GUID *)((char *)this + 220) = FOLDERTYPEID_Invalid;
  *((_BYTE *)this + 236) = 0;
  *((_DWORD *)this + 223) = 0;
  *((_DWORD *)this + 233) = 0;
  *((_BYTE *)this + 836) = 0;
  *((_WORD *)this + 464) = 0;
  return this;
}
