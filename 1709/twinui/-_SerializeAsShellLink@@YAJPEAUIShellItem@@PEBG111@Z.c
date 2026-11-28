/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18048C6A8
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18048B798 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     RemoveHitHighlighting @ 0x180489BE8 (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18048BB14 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        IShellItem *psi,
        const wchar_t *pszIdentity,
        const wchar_t *pszDisplayName,
        wchar_t *pszActivationContext,
        wchar_t *pszLocalWeights)
{
  int Instance; // edi
  IPropertyStore *pStore; // rbx
  Microsoft::WRL::ComPtr<ILinkTarget> spLink; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+40h] [rbp-40h] BYREF
  CPropertyStoreHelper propStoreLink; // [rsp+48h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+50h] [rbp-30h] BYREF
  __int16 v17; // [rsp+68h] [rbp-18h] BYREF
  wchar_t *pszStringData; // [rsp+70h] [rbp-10h]

  spLink.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLink);
  Instance = CoCreateInstance(
               &CLSID_ShellLink,
               0LL,
               1u,
               &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
               (LPVOID *)&spLink.ptr_);
  if ( Instance >= 0 )
  {
    if ( psi )
      Instance = spLink.ptr_->SetTargetItem(spLink.ptr_, psi);
    if ( Instance >= 0 )
    {
      propStoreLink._pStore = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStoreLink);
      Instance = spLink.ptr_->QueryInterface(
                   spLink.ptr_,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   (void **)&propStoreLink);
      if ( Instance >= 0 )
      {
        memset(&spszName, 0, sizeof(spszName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
        spszName._cchStringData = -1LL;
        spszName._cchStringDataCapacity = -1LL;
        Instance = _GetFilePath(pszIdentity, &spszName._pszStringData);
        if ( Instance >= 0 )
        {
          Instance = propStoreLink._pStore->SetValue(
                       propStoreLink._pStore,
                       (const _tagpropertykey *)spszName._pszStringData,
                       (const tagPROPVARIANT *)1);
          if ( Instance >= 0 )
          {
            spStream.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
            Instance = SHCreateStreamOnFileEx(spszName._pszStringData, 2u, 0, 0, 0LL, &spStream.ptr_);
            if ( Instance >= 0 )
            {
              spPropStore.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
              Instance = spLink.ptr_->QueryInterface(
                           spLink.ptr_,
                           &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
                           (void **)&spPropStore);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(IPropertyStore *, IStream *, __int64))spPropStore.ptr_->GetCount)(
                             spPropStore.ptr_,
                             spStream.ptr_,
                             2LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStoreLink);
      if ( Instance >= 0 )
      {
        memset(&spszName, 0, sizeof(spszName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
        spszName._cchStringData = -1LL;
        spszName._cchStringDataCapacity = -1LL;
        Instance = RemoveHitHighlighting(pszDisplayName, &spszName._pszStringData);
        if ( Instance >= 0 )
        {
          spPropStore.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
          Instance = spLink.ptr_->QueryInterface(
                       spLink.ptr_,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       (void **)&spPropStore);
          if ( Instance >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper(
              (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStoreLink,
              (Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *)spPropStore.ptr_);
            pStore = propStoreLink._pStore;
            pszStringData = spszName._pszStringData;
            v17 = 31;
            Instance = propStoreLink._pStore->SetValue(propStoreLink._pStore, &PKEY_Title, (const tagPROPVARIANT *)&v17);
            if ( Instance >= 0 )
            {
              if ( pszActivationContext )
              {
                v17 = 31;
                pszStringData = pszActivationContext;
                Instance = pStore->SetValue(pStore, &PKEY_AppUserModel_ActivationContext, (const tagPROPVARIANT *)&v17);
              }
              if ( Instance >= 0 )
              {
                if ( pszLocalWeights )
                {
                  pszStringData = pszLocalWeights;
                  v17 = 31;
                  Instance = pStore->SetValue(pStore, &PKEY_ConnectedSearch_LocalWeights, (const tagPROPVARIANT *)&v17);
                }
                if ( Instance >= 0 )
                  Instance = spPropStore.ptr_->Commit(spPropStore.ptr_);
              }
            }
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStoreLink);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLink);
  return (unsigned int)Instance;
}
