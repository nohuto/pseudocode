/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800B08C8
 * Callers:
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B0770 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800B07F0 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803F85D0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x180071FC8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E888 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18007F074 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18007F910 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800B0818 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800B0BC0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800B0C20 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800B0CBC (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1800B0D74 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800B0DD4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x1800B172C (-GetInitialExpand@CProperTreeHost@@QEAA_NXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800B1788 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x1800B181C (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x1800B185C (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800B1928 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?GetTopMargin@CProperTreeHost@@QEAAHXZ @ 0x1800B24C4 (-GetTopMargin@CProperTreeHost@@QEAAHXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180100458 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  int v3; // eax
  unsigned int TopMargin; // ebx
  int appended; // eax
  unsigned int v6; // r15d
  int v7; // eax
  void *v8; // rdi
  unsigned int v9; // esi
  struct IShellItemVtbl *v10; // rbx
  CProperTreeHost *v11; // rcx
  unsigned int v12; // eax
  const struct _GUID *v13; // rdx
  int v14; // eax
  bool IsAppLocationsExpanded; // al
  int v16; // eax
  unsigned int v17; // edi
  struct IShellItemVtbl *lpVtbl; // rbx
  CProperTreeHost *v19; // rcx
  unsigned int EnumFlags; // eax
  int v21; // [rsp+20h] [rbp-40h]
  struct DirectUI::Value *v22; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v24; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v26[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v22);
  if ( Extent->cx && Extent->cy && !*((_BYTE *)this + 426) && this[56] && this[52] )
  {
    v3 = ShouldNavPaneShowAllFolders();
    ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl[3].QueryInterface)(
      this[52],
      8LL,
      v3 == 0 ? 8 : 0);
    TopMargin = CProperTreeHost::GetTopMargin((CProperTreeHost *)this);
    if ( TopMargin )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))this[52]->lpVtbl->QueryInterface)(
             this[52],
             &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
             &v23) >= 0 )
        ((void (__fastcall *)(struct IShellItem *, _QWORD))v23->lpVtbl->BindToHandler)(v23, TopMargin);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    }
    if ( (int)CProperTreeHost::_LoadOrInitExpandedState((CProperTreeHost *)this) >= 0 )
    {
      appended = CProperTreeHost::_AppendHomeRoot((CProperTreeHost *)this);
      if ( appended < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C4,
          (unsigned int)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)appended,
          v21);
      if ( (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
      {
        IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
        v21 = 0;
        v16 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl->GetAttributes)(
                this[52],
                this[68],
                32LL,
                IsAppLocationsExpanded ? 2 : 0);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2CA,
            (unsigned int)"shell\\shell32\\propertreehost.cpp",
            (const char *)(unsigned int)v16,
            0);
      }
      if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
      {
        v17 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[69]) != 0 ? 2 : 0;
        lpVtbl = this[52]->lpVtbl;
        EnumFlags = CProperTreeHost::_GetEnumFlags(v19);
        v21 = 0;
        ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD))lpVtbl->GetAttributes)(
          this[52],
          this[69],
          EnumFlags,
          v17);
      }
      v6 = 3;
      if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v7 = ShouldNavPaneShowAllFolders();
          v8 = ppv;
          v9 = 3 - (v7 != 0);
          v10 = this[52]->lpVtbl;
          v12 = CProperTreeHost::_GetEnumFlags(v11);
          ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))v10->GetAttributes)(
            this[52],
            v8,
            v12,
            v9,
            0LL);
        }
        if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[63]) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[63], 2u);
        }
        v24 = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v24);
        if ( SHGetKnownFolderItem(
               &FOLDERID_HomeGroup,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v24) >= 0
          && ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v24->lpVtbl->GetAttributes)(
               v24,
               0x100000LL,
               v26)
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, v24) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v24, 2u);
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      }
      CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
      v23 = 0LL;
      if ( !*((_BYTE *)this + 536) )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v23);
        if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v13, (void **)&v23) >= 0 )
        {
          if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
            && !CProperTreeHost::GetInitialExpand((CProperTreeHost *)this)
            && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v23) )
          {
            v6 = 16;
          }
          v14 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v23, v6);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F7,
              (unsigned int)"shell\\shell32\\propertreehost.cpp",
              (const char *)(unsigned int)v14,
              v21);
        }
      }
      *((_BYTE *)this + 536) = 0;
      *((_BYTE *)this + 426) = 1;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v23);
    }
  }
  DirectUI::Value::Release(v22);
}
