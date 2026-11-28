/*
 * XREFs of ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1804528D0
 * Callers:
 *     ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@Z @ 0x180451E90 (-AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@.c)
 *     ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1804525F0 (-UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        IMruDataList2 **ppMruList)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+58h] [rbp+10h] BYREF

  *ppMruList = 0LL;
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  Instance = CoCreateInstance(
               &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
               0LL,
               3u,
               &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
               (LPVOID *)&spMruList.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spMruList.ptr_->InitData2(spMruList.ptr_, 100u, 0, this->_shkeyPeopleProviderApp._obj, 0LL, 0LL);
    if ( Instance >= 0 )
      Instance = spMruList.ptr_->QueryInterface(
                   spMruList.ptr_,
                   &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
                   (void **)ppMruList);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  return (unsigned int)Instance;
}
