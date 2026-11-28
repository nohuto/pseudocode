/*
 * XREFs of ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1802262C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_3318e9c7ffc5df0108f16da6d203bd6d___ @ 0x18022165C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_3318e9c7ffc5df0108f1.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields(
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *__formal,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *> *pucControlItems)
{
  unsigned int *v5; // r14
  int v9; // ebx
  Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_3318e9c7ffc5df0108f16da6d203bd6d> func; // [rsp+20h] [rbp-18h] BYREF

  v5 = (unsigned int *)pucControlItems;
  pucControlItems = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  v9 = pContact->get_Emails(pContact, &pucControlItems);
  if ( v9 >= 0 )
  {
    func.__this = this;
    func.pContactPreferenceManager = pContactPreferenceManager;
    v9 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_3318e9c7ffc5df0108f16da6d203bd6d___(
           pucControlItems,
           &func);
    if ( v9 >= 0 )
      v9 = this->_spActionControlItems.ptr_->get_Size(this->_spActionControlItems.ptr_, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  return (unsigned int)v9;
}
