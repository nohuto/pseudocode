/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x1801633C0
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015D168 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180150D38 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801583B0 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159714 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18015C3F0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180161D9C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180162EE0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFolder *storageFolder,
        const wchar_t *packageFamilyName,
        bool recreateStorageItem)
{
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *p_storageItemTrusted; // rcx
  HRESULT ValidatedStorageItem; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT ShellItemFromStorageItem; // eax
  IIdentityName *v12; // rdx
  bool v13; // r8
  IShellItem *v14; // r9
  HRESULT Related; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  IShellItem *ptr; // rdx
  HRESULT v20; // eax
  int v21; // eax
  _ITEMIDLIST_ABSOLUTE *v22; // rcx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Myfirst; // rcx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Mylast; // rdi
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v25; // rbx
  _ITEMID_CHILD *value; // rcx
  const char *v27; // r9
  __int64 result; // rax
  unsigned __int8 isFolderType[8]; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> identityItem; // [rsp+38h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItemTrusted; // [rsp+40h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+48h] [rbp-50h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > parentItemId; // [rsp+50h] [rbp-48h] BYREF
  std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> itemsToSelect; // [rsp+58h] [rbp-40h] BYREF
  CPropertyStoreHelper propStore; // [rsp+70h] [rbp-28h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v36; // [rsp+78h] [rbp-20h]
  __int64 v37; // [rsp+80h] [rbp-18h]
  signed __int64 v38; // [rsp+88h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v37 = -2LL;
  try
  {
    storageItemTrusted.ptr_ = 0LL;
    p_storageItemTrusted = &storageItemTrusted;
    if ( recreateStorageItem )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItemTrusted);
      ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(storageFolder, packageFamilyName, &storageItemTrusted);
      if ( ValidatedStorageItem >= 0 )
        goto LABEL_7;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x751u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        ValidatedStorageItem);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_storageItemTrusted);
    v9 = storageFolder->QueryInterface(
           storageFolder,
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           (void **)&storageItemTrusted);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x755u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
LABEL_7:
    v10 = storageItemTrusted.ptr_->IsOfType(storageItemTrusted.ptr_, StorageItemTypes_Folder, isFolderType);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x759u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    if ( !isFolderType[0] )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x75Du,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                 storageItemTrusted.ptr_,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &shellItem);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x761u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        ShellItemFromStorageItem);
    identityItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identityItem);
    Related = GetRelatedItem<IIdentityName>(shellItem.ptr_, v12, v13, v14, (void **)&identityItem.ptr_);
    if ( Related < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x765u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Related);
    v16 = CopyAllMissingSupplementalHiddenData(shellItem.ptr_, identityItem.ptr_);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x766u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
    propStore._pStore = 0LL;
    v17 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, identityItem.ptr_, GPS_FASTPROPERTIESONLY);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x769u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
    if ( this->_callerUsesCoreWindow )
      v18 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v18 = 0;
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x76Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(this, &itemsToSelect, packageFamilyName);
    ptr = identityItem.ptr_;
    if ( itemsToSelect._Myfirst == itemsToSelect._Mylast )
    {
      v20 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              identityItem.ptr_,
              this->_folderOptions,
              0LL,
              0LL,
              0LL);
      if ( v20 >= 0 )
      {
LABEL_31:
        Myfirst = itemsToSelect._Myfirst;
        if ( itemsToSelect._Myfirst )
        {
          Mylast = itemsToSelect._Mylast;
          v25 = itemsToSelect._Myfirst;
          v36 = itemsToSelect._Myfirst;
          while ( v25 != Mylast )
          {
            value = v25->__ptr_.__value_;
            v25->__ptr_.__value_ = 0LL;
            if ( value )
              CoTaskMemFree((LPVOID)value);
            v36 = ++v25;
            Myfirst = itemsToSelect._Myfirst;
          }
          operator delete(Myfirst);
          memset(&itemsToSelect, 0, sizeof(itemsToSelect));
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identityItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItemTrusted);
        return 0LL;
      }
      wil::details::in1diag3::Throw_Hr(retaddr, 0x76Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
    }
    wil::GetAbsoluteIdList(&parentItemId, ptr);
    v38 = itemsToSelect._Mylast - itemsToSelect._Myfirst;
    v21 = SHOpenFolderAndSelectItems(parentItemId.__ptr_.__value_, v38, &itemsToSelect._Myfirst->__ptr_.__value_, 0);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x775u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
    v22 = parentItemId.__ptr_.__value_;
    parentItemId.__ptr_.__value_ = 0LL;
    if ( v22 )
      CoTaskMemFree(v22);
    goto LABEL_31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x778u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v27);
  }
  return result;
}
