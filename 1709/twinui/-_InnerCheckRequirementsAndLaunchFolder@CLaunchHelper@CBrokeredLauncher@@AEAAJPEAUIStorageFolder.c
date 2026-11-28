/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801A8388 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18019C9D4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801A3EF8 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801A51AC (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801A7770 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801ACF18 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801AEF40 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFolder *pStorageFolder,
        const wchar_t *pszPackageFamilyName)
{
  HRESULT ValidatedStorageItem; // eax
  HRESULT v7; // eax
  HRESULT ShellItemFromStorageItem; // eax
  IIdentityName *v9; // rdx
  bool v10; // r8
  IShellItem *v11; // r9
  HRESULT Related; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  IShellItem *ptr; // rdx
  HRESULT v17; // eax
  int v18; // eax
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Myfirst; // rcx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Mylast; // rdi
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v21; // rbx
  const char *v22; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IShellItem> identityItem; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+38h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItemTrusted; // [rsp+40h] [rbp-58h] BYREF
  std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> itemsToSelect; // [rsp+48h] [rbp-50h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > parentItemId; // [rsp+60h] [rbp-38h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp-30h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v30; // [rsp+70h] [rbp-28h]
  __int64 v31; // [rsp+78h] [rbp-20h]
  signed __int64 v32; // [rsp+80h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  int isFolderType; // [rsp+B8h] [rbp+20h] BYREF

  v31 = -2LL;
  try
  {
    storageItemTrusted.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItemTrusted);
    ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(
                             pStorageFolder,
                             pszPackageFamilyName,
                             &storageItemTrusted);
    if ( ValidatedStorageItem < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x5EAu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        ValidatedStorageItem);
    v7 = storageItemTrusted.ptr_->IsOfType(
           storageItemTrusted.ptr_,
           StorageItemTypes_Folder,
           (unsigned __int8 *)&isFolderType);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5ECu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    if ( !(_BYTE)isFolderType )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x5F0u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024809);
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                 storageItemTrusted.ptr_,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &shellItem);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x5F4u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        ShellItemFromStorageItem);
    identityItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&identityItem);
    Related = GetRelatedItem<IIdentityName>(shellItem.ptr_, v9, v10, v11, (void **)&identityItem.ptr_);
    if ( Related < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5F8u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Related);
    v13 = CopyAllMissingSupplementalHiddenData(shellItem.ptr_, identityItem.ptr_);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5F9u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v13);
    propStore._pStore = 0LL;
    v14 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, identityItem.ptr_, GPS_FASTPROPERTIESONLY);
    if ( v14 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5FCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
    if ( this->_callerUsesCoreWindow )
      v15 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v15 = 0;
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5FEu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(this, &itemsToSelect, pszPackageFamilyName);
    ptr = identityItem.ptr_;
    if ( itemsToSelect._Myfirst == itemsToSelect._Mylast )
    {
      v17 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              identityItem.ptr_,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v17 >= 0 )
      {
LABEL_28:
        Myfirst = itemsToSelect._Myfirst;
        if ( itemsToSelect._Myfirst )
        {
          Mylast = itemsToSelect._Mylast;
          v21 = itemsToSelect._Myfirst;
          v30 = itemsToSelect._Myfirst;
          while ( v21 != Mylast )
          {
            if ( v21->_Myptr )
            {
              CoTaskMemFree((LPVOID)v21->_Myptr);
              Myfirst = itemsToSelect._Myfirst;
            }
            v30 = ++v21;
          }
          operator delete(Myfirst);
          memset(&itemsToSelect, 0, sizeof(itemsToSelect));
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&identityItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItemTrusted);
        return 0LL;
      }
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x602u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
    }
    wil::GetAbsoluteIdList(&parentItemId, ptr);
    v32 = itemsToSelect._Mylast - itemsToSelect._Myfirst;
    v18 = SHOpenFolderAndSelectItems(parentItemId._Myptr, v32, &itemsToSelect._Myfirst->_Myptr, 0);
    if ( v18 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x608u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
    if ( parentItemId._Myptr )
      CoTaskMemFree(parentItemId._Myptr);
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x60Bu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v22);
  }
  return result;
}
