/*
 * XREFs of ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1804525F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDataList2@@@Z @ 0x1804528D0 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUIMruDat.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::UpdateExistingContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        unsigned __int64 ullExistingContact)
{
  int MruList; // ebx
  unsigned __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned int dwSlot; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+58h] [rbp+20h] BYREF

  v5 = ullExistingContact;
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &spMruList.ptr_);
  if ( MruList >= 0 )
    MruList = spMruList.ptr_->AddData(spMruList.ptr_, (const unsigned __int8 *)&v5, 8u, &dwSlot);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  return (unsigned int)MruList;
}
