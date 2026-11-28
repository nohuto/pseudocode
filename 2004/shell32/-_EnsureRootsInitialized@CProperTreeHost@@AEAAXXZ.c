/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98
 * Callers:
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180088940 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800889C0 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18041C310 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088834 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800889E8 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x180088DA0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x180088E00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180088EA0 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180089054 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18008AC48 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18008ACAC (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?GetInitialExpand@CProperTreeHost@@QEAA_NXZ @ 0x18008AD94 (-GetInitialExpand@CProperTreeHost@@QEAA_NXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18008ADF0 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18008AE84 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x18008AEDC (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008AFA8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?GetTopMargin@CProperTreeHost@@QEAAHXZ @ 0x18008B1F8 (-GetTopMargin@CProperTreeHost@@QEAAHXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800C303C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800CB584 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18010D39C (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  struct IShellItem *v3; // rdi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int TopMargin; // esi
  struct IShellItem *v7; // rdi
  HRESULT (__stdcall *v8)(IShellItem *, const IID *const, void **); // rbx
  int appended; // eax
  unsigned int v10; // r15d
  unsigned int v11; // edi
  struct IShellItem *v12; // rsi
  HRESULT (__stdcall *v13)(IShellItem *, SFGAOF, SFGAOF *); // rbx
  CProperTreeHost *v14; // rcx
  unsigned int v15; // eax
  const struct _GUID *v16; // rdx
  int v17; // eax
  bool IsAppLocationsExpanded; // al
  int v19; // eax
  unsigned int v20; // edi
  struct IShellItem *v21; // rsi
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rbx
  CProperTreeHost *v23; // rcx
  unsigned int EnumFlags; // eax
  int v25; // [rsp+20h] [rbp-40h]
  struct DirectUI::Value *v26; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v27; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v28; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  char v30[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v26);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*((_BYTE *)this + 426) )
      {
        if ( this[56] )
        {
          v3 = this[52];
          if ( v3 )
          {
            QueryInterface = v3->lpVtbl[3].QueryInterface;
            v5 = ShouldNavPaneShowAllFolders();
            ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))QueryInterface)(v3, 8LL, v5 == 0 ? 8 : 0);
            TopMargin = CProperTreeHost::GetTopMargin((CProperTreeHost *)this);
            if ( TopMargin )
            {
              v27 = 0LL;
              v7 = this[52];
              v8 = v7->lpVtbl->QueryInterface;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
              if ( ((int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v8)(
                     v7,
                     &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
                     &v27) >= 0 )
                ((void (__fastcall *)(struct IShellItem *, _QWORD))v27->lpVtbl->BindToHandler)(v27, TopMargin);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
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
                  v25);
              if ( (int)CProperTreeHost::_MaybeGetAppLocations((CProperTreeHost *)this) >= 0 )
              {
                IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
                v25 = 0;
                v19 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl->GetAttributes)(
                        this[52],
                        this[68],
                        32LL,
                        IsAppLocationsExpanded ? 2 : 0);
                if ( v19 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x2CA,
                    (unsigned int)"shell\\shell32\\propertreehost.cpp",
                    (const char *)(unsigned int)v19,
                    0);
              }
              if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
              {
                v20 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[69]) ? 2 : 0;
                v21 = this[52];
                GetAttributes = v21->lpVtbl->GetAttributes;
                EnumFlags = CProperTreeHost::_GetEnumFlags(v23);
                v25 = 0;
                ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD))GetAttributes)(
                  v21,
                  this[69],
                  EnumFlags,
                  v20);
              }
              v10 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v11 = 3 - ((unsigned int)ShouldNavPaneShowAllFolders() != 0);
                  v12 = this[52];
                  v13 = v12->lpVtbl->GetAttributes;
                  v15 = CProperTreeHost::_GetEnumFlags(v14);
                  ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))v13)(
                    v12,
                    ppv,
                    v15,
                    v11,
                    0LL);
                }
                if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0
                  && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[63]) )
                {
                  CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[63], 2u);
                }
                v28 = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
                if ( SHGetKnownFolderItem(
                       &FOLDERID_HomeGroup,
                       KF_FLAG_DEFAULT,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&v28) >= 0
                  && ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))v28->lpVtbl->GetAttributes)(
                       v28,
                       0x100000LL,
                       v30)
                  && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, v28) )
                {
                  CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v28, 2u);
                }
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
              }
              CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
              v27 = 0LL;
              if ( !*((_BYTE *)this + 536) )
              {
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
                if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v16, (void **)&v27) >= 0 )
                {
                  if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
                    && !CProperTreeHost::GetInitialExpand((CProperTreeHost *)this)
                    && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v27) )
                  {
                    v10 = 16;
                  }
                  v17 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v27, v10);
                  if ( v17 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x2F7,
                      (unsigned int)"shell\\shell32\\propertreehost.cpp",
                      (const char *)(unsigned int)v17,
                      v25);
                }
              }
              *((_BYTE *)this + 536) = 0;
              *((_BYTE *)this + 426) = 1;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v26);
}
