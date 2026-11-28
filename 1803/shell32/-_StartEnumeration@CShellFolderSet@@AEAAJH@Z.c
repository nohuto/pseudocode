/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18004933C
 * Callers:
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x180049570 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x1800495D0 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x180049690 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180099030 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18028C0A0 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1800492A8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800A8594 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // r14
  unsigned __int64 v6; // rdx
  CShellFolderSetEnumTask *v7; // rax
  CShellFolderSetEnumTask *v8; // rbx
  signed int v9; // edi
  __int64 (__fastcall *v10)(CRunnableTask *); // rax
  struct IUnknown *v12; // [rsp+50h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v12 = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( ILIsEqualIncludingHiddenEx(ppidl, *((const ITEMIDLIST **)this + 5), 0xFFFFFFFF) )
    {
      v12 = (struct IUnknown *)*((_QWORD *)this + 1);
      v5 = v12;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v7 = (CShellFolderSetEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x90, v6);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 11) = 0;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_DWORD *)v7 + 16) = 0;
    *((_DWORD *)v7 + 10) = 1;
    *((_DWORD *)v7 + 12) = 2;
    *(_QWORD *)v7 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v7 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v7 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v7 + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v7 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v7 + 17) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_QWORD *)v7 + 14) = 0LL;
    *((_QWORD *)v7 + 15) = 0LL;
    *((_QWORD *)v7 + 16) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = CShellFolderSetEnumTask::Initialize(
           v8,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, CShellFolderSetEnumTask *, void *, _QWORD, int))(**((_QWORD **)this + 11)
                                                                                             + 24LL))(
             *((_QWORD *)this + 11),
             v8,
             &unk_180554930,
             0LL,
             0x10000000);
      if ( v9 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    v10 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v8 + 16LL);
    if ( v10 == CRunnableTask::Release )
      CRunnableTask::Release(v8);
    else
      v10(v8);
  }
  SafeRelease<IUnknown>((CNavigationSite **)&v12);
  return (unsigned int)v9;
}
