/*
 * XREFs of ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_KPEAEPEA_K@Z @ 0x180451E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1804528D0 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDat.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::AddNewContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        unsigned __int64 ullNewContact,
        unsigned __int8 *pfIsContactRemoved,
        unsigned __int64 *pullRemovedContact)
{
  int MruList; // ebx
  char v8; // di
  unsigned __int64 v9; // rax
  unsigned int dwSlot; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 ullLastItemInTheList; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  unsigned int dwDataSize; // [rsp+90h] [rbp+40h] BYREF
  unsigned int dwOldSlot; // [rsp+98h] [rbp+48h] BYREF

  v14 = ullNewContact;
  ullLastItemInTheList = 0LL;
  spMruList.ptr_ = 0LL;
  *pfIsContactRemoved = 0;
  *pullRemovedContact = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &spMruList.ptr_);
  if ( MruList >= 0 )
  {
    if ( spMruList.ptr_->QueryInfo(spMruList.ptr_, 99, &dwOldSlot, &dwDataSize) < 0 )
    {
      v8 = 0;
      MruList = 0;
    }
    else
    {
      MruList = spMruList.ptr_->GetData(spMruList.ptr_, 99, (unsigned __int8 *)&ullLastItemInTheList, 8u);
      v8 = 1;
    }
    if ( MruList >= 0 )
    {
      MruList = spMruList.ptr_->AddData(spMruList.ptr_, (const unsigned __int8 *)&v14, 8u, &dwSlot);
      if ( MruList >= 0 )
      {
        if ( v8 )
        {
          v9 = ullLastItemInTheList;
          *pfIsContactRemoved = 1;
          *pullRemovedContact = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  return (unsigned int)MruList;
}
