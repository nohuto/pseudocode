/*
 * XREFs of ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180377FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180377E38 (-CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAP.c)
 *     ?GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z @ 0x180377F08 (-GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::GetSettingsCollection(
        CSyncSettingsProvider *this,
        unsigned int dwProcessID,
        const wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  int Instance; // ebx
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  CSyncSettingsProvider *v9; // rcx
  ISettingsCollection *ptr; // rax
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> dwSettingsCollectionCount; // [rsp+70h] [rbp+20h] BYREF

  if ( pszAppId && ppSettingsCollection && this->_fInitialized && this->_dwProcessID == dwProcessID )
  {
    *ppSettingsCollection = 0LL;
    spSettingsCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
    Instance = CoCreateInstance(
                 &CLSID_SettingsCollection,
                 0LL,
                 1u,
                 &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                 (LPVOID *)&spSettingsCollection.ptr_);
    if ( Instance >= 0 )
    {
      memset(&spszName, 0, sizeof(spszName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
      spszName._cchStringData = -1LL;
      spszName._cchStringDataCapacity = -1LL;
      Instance = CSyncSettingsProvider::GetDescriptionForSync(&spszName._pszStringData, v7, v8);
      if ( Instance >= 0 )
      {
        dwSettingsCollectionCount.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
        Instance = CSyncSettingsProvider::CreateSettingForBackgroundSync(
                     v9,
                     spszName._pszStringData,
                     this->_consentResponse,
                     (IBooleanSetting **)&dwSettingsCollectionCount);
        if ( Instance >= 0 )
          Instance = spSettingsCollection.ptr_->Add(
                       spSettingsCollection.ptr_,
                       (ISetting *)dwSettingsCollectionCount.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
      if ( Instance >= 0 )
      {
        LODWORD(dwSettingsCollectionCount.ptr_) = 0;
        Instance = spSettingsCollection.ptr_->GetCount(
                     spSettingsCollection.ptr_,
                     (unsigned int *)&dwSettingsCollectionCount);
        if ( Instance >= 0 )
        {
          if ( LODWORD(dwSettingsCollectionCount.ptr_) )
          {
            ptr = spSettingsCollection.ptr_;
            Instance = 0;
            spSettingsCollection.ptr_ = 0LL;
            *ppSettingsCollection = ptr;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    spSettingsCollection.ptr_ = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
  return (unsigned int)Instance;
}
