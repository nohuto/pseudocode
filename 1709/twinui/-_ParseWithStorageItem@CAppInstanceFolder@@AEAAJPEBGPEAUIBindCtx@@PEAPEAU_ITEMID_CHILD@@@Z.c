/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803452BC
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180344140 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802C293C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803458F4 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x1804742C0 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const wchar_t *pszDisplayName,
        IBindCtx *pbc,
        _ITEMID_CHILD **ppidl)
{
  HRESULT ItemID; // edi
  _ITEMID_CHILD *obj; // rbx
  IPropertyStore *ptr; // rbx
  IStorageFileInternal *v11; // rcx
  _ITEMID_CHILD *v12; // rbx
  IStorageFileInternal *v13; // rbx
  _ITEMID_CHILD *v14; // rbx
  _ITEMID_CHILD *v15; // rax
  Microsoft::WRL::ComPtr<IStorageFileInternal> spFileInternal; // [rsp+30h] [rbp-50h] BYREF
  CCoTaskMemPtr<_ITEMID_CHILD> spidl; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationView> spView; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+50h] [rbp-30h] BYREF
  tagPROPVARIANT propvarNull; // [rsp+58h] [rbp-28h] BYREF
  STORAGEITEM_CREATION_FLAGS sicfStorageItem; // [rsp+70h] [rbp-10h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]

  v24 = -2LL;
  spps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spps.ptr_);
  if ( ItemID >= 0 )
  {
    spCallback.ptr_ = 0LL;
    propvarNull.vt = 31;
    propvarNull.decVal.Lo64 = (unsigned __int64)pszDisplayName;
    ItemID = spps.ptr_->SetValue(spps.ptr_, &PKEY_ItemId, &propvarNull);
    if ( ItemID >= 0 )
    {
      spidl._obj = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spidl);
      if ( (int)GetObjectFromBindCtx(
                  pbc,
                  (wchar_t *)L"ParseWithStorageItem",
                  &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066,
                  (void **)&spidl) < 0 )
      {
        ItemID = IPropertyStore_SetBool(spps.ptr_, &PKEY_IsSimpleItem, 1);
      }
      else
      {
        spView.ptr_ = 0LL;
        obj = spidl._obj;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        ItemID = (*(__int64 (__fastcall **)(_ITEMID_CHILD *, STORAGEITEM_CREATION_FLAGS *, GUID *, Microsoft::WRL::ComPtr<IHostedApplicationView> *))(*(_QWORD *)&obj->mkid.cb + 40LL))(
                   obj,
                   &sicfStorageItem,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &spView);
        if ( ItemID >= 0 )
        {
          spFileInternal.ptr_ = 0LL;
          ItemID = SHGetIDListFromObject(spView.ptr_, (LPITEMIDLIST *)&spFileInternal);
          if ( ItemID >= 0 )
          {
            ptr = spps.ptr_;
            *((Microsoft::WRL::ComPtr<IStorageFileInternal> *)&propvarNull.15 + 2) = spFileInternal;
            propvarNull.decVal.Lo32 = ILGetSize((LPCITEMIDLIST)spFileInternal.ptr_);
            propvarNull.vt = 4113;
            ItemID = ptr->SetValue(ptr, &PKEY_DelegateIDList, &propvarNull);
            if ( ItemID >= 0 )
            {
              propvarNull.vt = 19;
              propvarNull.decVal.Lo32 = sicfStorageItem;
              ItemID = spps.ptr_->SetValue(spps.ptr_, &PKEY_StorageItemCreationFlags, &propvarNull);
            }
          }
          v11 = spFileInternal.ptr_;
          spFileInternal.ptr_ = 0LL;
          CoTaskMemFree(v11);
          if ( ItemID >= 0 )
          {
            spFileInternal.ptr_ = 0LL;
            v12 = spidl._obj;
            CoTaskMemFree(0LL);
            ItemID = (*(__int64 (__fastcall **)(_ITEMID_CHILD *, Microsoft::WRL::ComPtr<IStorageFileInternal> *))(*(_QWORD *)&v12->mkid.cb + 48LL))(
                       v12,
                       &spFileInternal);
            if ( ItemID >= 0 )
            {
              if ( spFileInternal.ptr_ )
              {
                propvarNull.vt = 31;
              }
              else
              {
                propvarNull.bstrblobVal.pData = 0LL;
                *(_QWORD *)&propvarNull.vt = 1LL;
              }
              *(Microsoft::WRL::ComPtr<IStorageFileInternal> *)&propvarNull.intVal = spFileInternal;
              ItemID = spps.ptr_->SetValue(spps.ptr_, &PKEY_AppUserModel_PackageFamilyName, &propvarNull);
            }
            CoTaskMemFree(spFileInternal.ptr_);
            if ( ItemID >= 0 )
            {
              spFileInternal.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileInternal);
              if ( (**(int (__fastcall ***)(_ITEMID_CHILD *, GUID *, Microsoft::WRL::ComPtr<IStorageFileInternal> *))&spidl._obj->mkid.cb)(
                     spidl._obj,
                     &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                     &spFileInternal) >= 0 )
              {
                v13 = spFileInternal.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
                v13->GetStreamedFileCallback(v13, &spCallback.ptr_);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileInternal);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spidl);
      if ( ItemID >= 0 )
      {
        spView.ptr_ = (IHostedApplicationView *)0x100000001LL;
        spidl._obj = 0LL;
        ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(
                   (const APPINSTITEM *)&spView,
                   spps.ptr_,
                   &spidl._obj,
                   this->_pmalloc);
        v14 = spidl._obj;
        if ( ItemID >= 0 )
        {
          if ( spCallback.ptr_ )
          {
            spView.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
            ItemID = IUnknown_QueryService(
                       this->_spunkSite.ptr_,
                       &IID_IHostedApplicationView,
                       &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                       (void **)&spView.ptr_);
            if ( ItemID >= 0 )
              ItemID = spView.ptr_->CacheCallbackForItem(spView.ptr_, v14, spCallback.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
          }
          if ( ItemID >= 0 )
          {
            v15 = v14;
            v14 = 0LL;
            spidl._obj = 0LL;
            *ppidl = v15;
          }
        }
        spidl._obj = 0LL;
        CoTaskMemFree((LPVOID)v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  return (unsigned int)ItemID;
}
