/*
 * XREFs of ?_ReorderItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactPreferenceManager@2345@@Z @ 0x1801E6B9C
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E4E20 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_ReorderItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager)
{
  int v4; // ebx
  Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *ptr; // rbx
  Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *v6; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > spActionControlItemsView; // [rsp+30h] [rbp-10h] BYREF
  unsigned int uIndex; // [rsp+60h] [rbp+20h] BYREF
  unsigned int uControlItemCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spLastUsedItem; // [rsp+78h] [rbp+38h] BYREF

  v4 = this->_spActionControlItems.ptr_->get_Size(this->_spActionControlItems.ptr_, &uControlItemCount);
  if ( v4 >= 0 && uControlItemCount > 1 )
  {
    spActionControlItemsView.ptr_ = 0LL;
    ptr = this->_spActionControlItems.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItemsView);
    v4 = ptr->GetView(ptr, &spActionControlItemsView.ptr_);
    if ( v4 >= 0
      && pContactPreferenceManager->GetLastUsedItemIndex(
           pContactPreferenceManager,
           this->_strControlId.hstr_,
           spActionControlItemsView.ptr_,
           &uIndex) >= 0
      && uIndex )
    {
      spLastUsedItem.ptr_ = 0LL;
      v6 = this->_spActionControlItems.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLastUsedItem);
      v4 = v6->GetAt(v6, uIndex, &spLastUsedItem.ptr_);
      if ( v4 >= 0 )
      {
        v4 = this->_spActionControlItems.ptr_->RemoveAt(this->_spActionControlItems.ptr_, uIndex);
        if ( v4 >= 0 )
          v4 = this->_spActionControlItems.ptr_->InsertAt(this->_spActionControlItems.ptr_, 0, spLastUsedItem.ptr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLastUsedItem);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionControlItemsView);
  }
  return (unsigned int)v4;
}
