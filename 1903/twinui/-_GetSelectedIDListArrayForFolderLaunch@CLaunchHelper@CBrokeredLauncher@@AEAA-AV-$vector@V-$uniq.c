/*
 * XREFs of ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180162EE0
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x1801633C0 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180150D38 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801583B0 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159D64 (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x180164FE0 (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 */

// Hidden C++ exception states: #wind=7
std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *__fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *result,
        const wchar_t *pszPackageFamilyName)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // esi
  Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *v12; // rcx
  HRESULT ShellItemFromStorageItem; // eax
  void *v14; // rcx
  IIdentityName *v15; // rdx
  bool v16; // r8
  IShellItem *v17; // r9
  HRESULT Related; // eax
  HRESULT v19; // eax
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *ChildIdList; // rbx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Mylast; // rdx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Myend; // r9
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v23; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  _ITEMID_CHILD *value; // rax
  _ITEMID_CHILD *v29; // rcx
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > itemsToSelect; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItem; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> validatedStorageItem; // [rsp+50h] [rbp-20h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > resulta; // [rsp+58h] [rbp-18h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int count; // [rsp+B0h] [rbp+40h] BYREF
  std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *v39; // [rsp+B8h] [rbp+48h]
  Microsoft::WRL::ComPtr<IShellItem> identityItem; // [rsp+C8h] [rbp+58h] BYREF

  v39 = result;
  v36 = -2LL;
  result->_Myfirst = 0LL;
  result->_Mylast = 0LL;
  result->_Myend = 0LL;
  if ( this->_folderOptions )
  {
    itemsToSelect.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsToSelect);
    v6 = this->_folderOptions->get_ItemsToSelect(
           this->_folderOptions,
           (Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **)&itemsToSelect);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x731u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
    v7 = itemsToSelect.ptr_->get_Size(itemsToSelect.ptr_, &count);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x733u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
      __debugbreak();
    }
    v8 = 0;
    if ( count )
    {
      while ( 1 )
      {
        validatedStorageItem.ptr_ = 0LL;
        storageItem.ptr_ = 0LL;
        ptr = itemsToSelect.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItem);
        v10 = ptr->GetAt(ptr, v8, &storageItem.ptr_);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(retaddr, 0x739u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
          __debugbreak();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&validatedStorageItem);
        v11 = CStorageItem_GetValidatedStorageItem(storageItem.ptr_, pszPackageFamilyName, &validatedStorageItem);
        v12 = retaddr;
        if ( v11 < 0 )
          goto LABEL_29;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItem);
        shellItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
        ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                     validatedStorageItem.ptr_,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &shellItem);
        v14 = retaddr;
        if ( ShellItemFromStorageItem < 0 )
          goto LABEL_28;
        identityItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identityItem);
        Related = GetRelatedItem<IIdentityName>(shellItem.ptr_, v15, v16, v17, (void **)&identityItem.ptr_);
        if ( Related < 0 )
          break;
        v19 = CopyAllMissingSupplementalHiddenData(shellItem.ptr_, identityItem.ptr_);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(retaddr, 0x744u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
          __debugbreak();
        }
        ChildIdList = wil::GetChildIdList(&resulta, identityItem.ptr_);
        Mylast = result->_Mylast;
        Myend = result->_Myend;
        v23 = Mylast;
        if ( Mylast == Myend && !(Myend - Mylast) )
        {
          v24 = Mylast - result->_Myfirst;
          if ( v24 == 0x1FFFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          v25 = v24 + 1;
          v26 = Myend - result->_Myfirst;
          v27 = 0LL;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v26 >> 1) >= v26 )
            v27 = v26 + (v26 >> 1);
          if ( v27 >= v25 )
            v25 = v27;
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Reallocate(
            result,
            v25);
          v23 = result->_Mylast;
        }
        value = ChildIdList->__ptr_.__value_;
        ChildIdList->__ptr_.__value_ = 0LL;
        v23->__ptr_.__value_ = value;
        ++result->_Mylast;
        v29 = resulta.__ptr_.__value_;
        resulta.__ptr_.__value_ = 0LL;
        if ( v29 )
          CoTaskMemFree((LPVOID)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&identityItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&validatedStorageItem);
        if ( ++v8 >= count )
          goto LABEL_23;
      }
      wil::details::in1diag3::Throw_Hr(retaddr, 0x743u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Related);
LABEL_28:
      wil::details::in1diag3::Throw_Hr(
        v14,
        0x741u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        ShellItemFromStorageItem);
LABEL_29:
      wil::details::in1diag3::Throw_Hr(v12, 0x73Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
      __debugbreak();
    }
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsToSelect);
  }
  return result;
}
