/*
 * XREFs of ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D99F0
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800D90FC (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800D991C (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 *     ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1800D9940 (-SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800D9984 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800DAA54 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1800DAD14 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800DCB64 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::Destroy(CExplorerBrowser *this)
{
  CFSNotifyHelper *v1; // rdi
  __int64 v3; // rax
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  HWND v7; // rcx
  __int64 v8; // rcx
  struct _DPA *v9; // rcx

  v1 = (CExplorerBrowser *)((char *)this - 32);
  *((_DWORD *)this + 115) = 1;
  CExplorerBrowser::_CancelCurrentView((CExplorerBrowser *)((char *)this - 32));
  CFSNotifyHelper::_UnRegisterFSNotify(v1);
  CExplorerBrowser::SetFilter((CExplorerBrowser *)((char *)this + 152), 0LL);
  SafeRelease<IItemCollection>((__int64 *)this + 71);
  SafeRelease<IItemCollection>((__int64 *)this + 69);
  v3 = *((_QWORD *)this + 147);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *((_DWORD *)this + 101) = 0;
  Pidl_Set((volatile __int64 *)this + 49, 0LL);
  v4 = (HWND)*((_QWORD *)this + 52);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 52) = 0LL;
  }
  v5 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  CExplorerBrowser::_PersistViewState(v1, *((struct IShellView **)this + 33));
  CExplorerBrowser::_CleanupFrame(v1);
  CExplorerBrowser::_EnsureTrackEvents(v1);
  v6 = *((_QWORD *)this + 33);
  if ( v6 )
  {
    *((_DWORD *)this + 114) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    IUnknown_SetSite(*((IUnknown **)this + 33), 0LL);
    SafeRelease<IItemCollection>((__int64 *)this + 33);
    *((_QWORD *)this + 39) = 0LL;
    *((_DWORD *)this + 114) = 0;
  }
  SafeRelease<IItemCollection>((__int64 *)this + 41);
  v7 = (HWND)*((_QWORD *)this + 31);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)this + 31) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 35));
  *((_QWORD *)this + 35) = 0LL;
  v8 = *((_QWORD *)this + 73);
  *((_QWORD *)this + 73) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 37);
  SafeRelease<IShellItemArray>((__int64 *)this + 60);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 61);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 62);
  v9 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( v9 )
  {
    g_pfn_DPA_DestroyCallback(v9, DPA_ReleaseCB<IExplorerBrowserEvents>, 0LL);
    *((_QWORD *)this + 54) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 58));
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 118) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 146);
  return 0LL;
}
