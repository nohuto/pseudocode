/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180037590
 * Callers:
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18001F170 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800A5750 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A85E0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x1800BC410 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x1800BCE20 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x180037AD8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x180037B74 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18009F2DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rsi
  CShellFolderSetEnumTask *v6; // rax
  CShellFolderSetEnumTask *v7; // rbx
  int v8; // esi
  __int64 v10[2]; // [rsp+50h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-18h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v10[0] = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (unsigned int)ILIsEqualIncludingHiddenEx(ppidl, *((_QWORD *)this + 5), 0xFFFFFFFFLL) )
    {
      v10[0] = *((_QWORD *)this + 1);
      v5 = (struct IUnknown *)v10[0];
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (CShellFolderSetEnumTask *)operator new(0x90uLL);
  v10[1] = (__int64)v6;
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 12) = 2;
    *(_QWORD *)v6 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CShellFolderSetEnumTask::Initialize(
           v7,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, CShellFolderSetEnumTask *, void *, _QWORD, int))(**((_QWORD **)this + 11)
                                                                                             + 24LL))(
             *((_QWORD *)this + 11),
             v7,
             &unk_1805F32C8,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(CShellFolderSetEnumTask *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  SafeRelease<IShellView>(v10);
  return (unsigned int)v8;
}
