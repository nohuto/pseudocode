/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18009C7F4
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x180063210 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x18009C7E0 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BBC70 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x1800CC600 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802E7320 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18009CD18 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18009E6CC (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800AA330 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // r14
  CShellFolderSetEnumTask *v6; // rax
  CShellFolderSetEnumTask *v7; // rbx
  signed int v8; // edi
  struct IUnknown *v10; // [rsp+50h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v10 = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (unsigned int)ILIsEqualIncludingHiddenEx(ppidl, *((_QWORD *)this + 5), 0xFFFFFFFFLL) )
    {
      v10 = (struct IUnknown *)*((_QWORD *)this + 1);
      v5 = v10;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (CShellFolderSetEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x90);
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
  v8 = v7 == 0LL ? 0x8007000E : 0;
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
             &unk_1805CF618,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(CShellFolderSetEnumTask *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IShellView>((__int64 *)&v10);
  return (unsigned int)v8;
}
