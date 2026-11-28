/*
 * XREFs of ?_CreateItemsFromContactFields@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180226370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_414f3ed72f7a56c7031231530d286a0c___ @ 0x1802214BC (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_414f3ed72f7a56c703.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_CreateItemsFromContactFields(
        Windows::ApplicationModel::Contacts::Internal::MapContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *__formal,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> *pucControlItems)
{
  unsigned int *v5; // r14
  int v9; // ebx
  Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_414f3ed72f7a56c7031231530d286a0c> func; // [rsp+20h] [rbp-18h] BYREF

  v5 = (unsigned int *)pucControlItems;
  pucControlItems = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  v9 = pContact->get_Addresses(pContact, &pucControlItems);
  if ( v9 >= 0 )
  {
    func.__this = this;
    func.pContactPreferenceManager = pContactPreferenceManager;
    v9 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_414f3ed72f7a56c7031231530d286a0c___(
           pucControlItems,
           &func);
    if ( v9 >= 0 )
      v9 = this->_spActionControlItems.ptr_->get_Size(this->_spActionControlItems.ptr_, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  return (unsigned int)v9;
}
