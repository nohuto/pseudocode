/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18006C090
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18006B3C8 (--1CDefView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x18006C080 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180053A64 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x18006C360 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18006C918 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x18006D6A8 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18006D718 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800AF544 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HWND v12; // rcx
  IUnknown *v13; // rcx
  __int64 v14; // rcx
  HACCEL v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx

  v2 = *((_DWORD *)this + 200);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = (CEventResult *)*((_QWORD *)this + 112);
    *((_DWORD *)this + 200) = v2 | 0x20000;
    if ( v6 )
    {
      CEventResult::SignalDone(v6, -2147023673);
      *((_QWORD *)this + 112) = 0LL;
    }
    v7 = (_QWORD *)((char *)this + 1352);
    v8 = *((_QWORD *)this + 169);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 229) )
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL);
      if ( *((_DWORD *)this + 230) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL);
      if ( *((_DWORD *)this + 231) )
        IUnknown_ProfferService(*v7, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL);
      SafeRelease<IItemCollection>((__int64 *)this + 169);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 127);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 127) + 64LL))(*((_QWORD *)this + 127));
      SafeRelease<IUpdatableItemSet>((char *)this + 1016, v18);
    }
    v10 = *((_QWORD *)this + 163);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *((unsigned int *)this + 328));
    if ( (*((_DWORD *)this + 200) & 0x10000) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
    v11 = *((_QWORD *)this + 105);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *((_QWORD *)this + 79));
    v12 = (HWND)*((_QWORD *)this + 80);
    if ( v12 && (*((_DWORD *)this + 200) & 0x200) != 0 )
      RevokeDragDrop(v12);
    v13 = (IUnknown *)*((_QWORD *)this + 152);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 152) + 32LL))(*((_QWORD *)this + 152));
      *((_QWORD *)this + 80) = 0LL;
      v14 = *((_QWORD *)this + 152);
      *((_QWORD *)this + 152) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *((_DWORD *)this + 200) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 79)) )
    {
      DestroyWindow(*((HWND *)this + 79));
      *((_QWORD *)this + 79) = 0LL;
    }
    v15 = (HACCEL)*((_QWORD *)this + 81);
    if ( v15 )
      DestroyAcceleratorTable(v15);
    SafeRelease<IShellItemArray>((char *)this + 1048);
    SafeRelease<IShellItemArray>((char *)this + 1056);
    EndMenu();
    CDefView::_ReleaseCurrentCollection(this);
    IUnknown_SetSite(*((IUnknown **)this + 105), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 163), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
    *((_DWORD *)this + 281) = 0;
    v17 = *((_QWORD *)this + 70);
    *((_QWORD *)this + 70) = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    SafeRelease<IUpdatableItemSet>((char *)this + 552, v16);
  }
  return 0LL;
}
