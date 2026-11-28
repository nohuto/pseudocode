/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800700D0
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180070BE0 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180070C00 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18038B0C0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F244 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18006F8CC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006F920 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18006FC40 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006FC9C (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006FFE0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180070400 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800704C0 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180070568 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800705A0 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x180070648 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800706D0 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x1800707A4 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009D9B0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18009DA00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  int v3; // eax
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  int appended; // eax
  unsigned int v7; // r15d
  int v8; // eax
  void *v9; // rdi
  unsigned int v10; // esi
  struct IShellItemVtbl *v11; // rbx
  CProperTreeHost *v12; // rcx
  unsigned int v13; // eax
  const struct _GUID *v14; // rdx
  DirectUI::Value *v15; // rdi
  bool Bool; // bl
  int v17; // eax
  bool IsAppLocationsExpanded; // al
  int v19; // eax
  unsigned int v20; // edi
  struct IShellItemVtbl *lpVtbl; // rbx
  CProperTreeHost *v22; // rcx
  unsigned int EnumFlags; // eax
  struct DirectUI::Value *v24; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v25; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v26; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v28[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v24);
  if ( Extent->cx && Extent->cy && !*((_BYTE *)this + 418) && this[55] && this[51] )
  {
    v3 = ShouldNavPaneShowAllFolders();
    ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl[3].QueryInterface)(
      this[51],
      8LL,
      v3 == 0 ? 8 : 0);
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *)&off_1804F52E0,
              2,
              0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    if ( Int )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))this[51]->lpVtbl->QueryInterface)(
             this[51],
             &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
             &v25) >= 0 )
        ((void (__fastcall *)(struct IShellItem *, _QWORD))v25->lpVtbl->BindToHandler)(v25, Int);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    }
    if ( (int)CProperTreeHost::_LoadOrInitExpandedState((CEnumerableObjectCollection **)this) >= 0 )
    {
      appended = CProperTreeHost::_AppendHomeRoot((CProperTreeHost *)this);
      if ( appended < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A9,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)appended);
      if ( (int)CProperTreeHost::_MaybeGetAppLocations((CProperTreeHost *)this) >= 0 )
      {
        IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
        v19 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, _QWORD))this[51]->lpVtbl->GetAttributes)(
                this[51],
                this[67],
                32LL,
                IsAppLocationsExpanded ? 2 : 0,
                0LL);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AF,
            (__int64)"shell\\shell32\\propertreehost.cpp",
            (const char *)(unsigned int)v19);
      }
      if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
      {
        v20 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[68]) != 0 ? 2 : 0;
        lpVtbl = this[51]->lpVtbl;
        EnumFlags = CProperTreeHost::_GetEnumFlags(v22);
        ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD, _QWORD))lpVtbl->GetAttributes)(
          this[51],
          this[68],
          EnumFlags,
          v20,
          0LL);
      }
      v7 = 3;
      if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v8 = ShouldNavPaneShowAllFolders();
          v9 = ppv;
          v10 = 3 - (v8 != 0);
          v11 = this[51]->lpVtbl;
          v13 = CProperTreeHost::_GetEnumFlags(v12);
          ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))v11->GetAttributes)(
            this[51],
            v9,
            v13,
            v10,
            0LL);
        }
        if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[62]) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[62], 2LL);
        }
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
        if ( SHGetKnownFolderItem(
               &FOLDERID_HomeGroup,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v26) >= 0
          && ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v26->lpVtbl->GetAttributes)(
               v26,
               0x100000LL,
               v28)
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, v26) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v26, 2LL);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      }
      CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
      v25 = 0LL;
      if ( !*((_BYTE *)this + 528) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
        if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v14, (void **)&v25) >= 0 )
        {
          if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder() )
          {
            v15 = DirectUI::Element::GetValue(
                    (DirectUI::Element *)this,
                    (const struct DirectUI::PropertyInfo *)&off_1804F2D28,
                    2,
                    0LL);
            Bool = DirectUI::Value::GetBool(v15);
            DirectUI::Value::Release(v15);
            if ( !Bool && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v25) )
              v7 = 16;
          }
          v17 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v25, v7);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DC,
              (__int64)"shell\\shell32\\propertreehost.cpp",
              (const char *)(unsigned int)v17);
        }
      }
      *((_BYTE *)this + 528) = 0;
      *((_BYTE *)this + 418) = 1;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
    }
  }
  DirectUI::Value::Release(v24);
}
