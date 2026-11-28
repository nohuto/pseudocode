/*
 * XREFs of ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E5FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_8ee7bee039b2de32755bef43769bb72a___ @ 0x1801E1444 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_8ee7bee039b2de32755b.c)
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
  Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_8ee7bee039b2de32755bef43769bb72a> func; // [rsp+20h] [rbp-18h] BYREF

  v5 = (unsigned int *)pucControlItems;
  pucControlItems = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pucControlItems);
  v9 = pContact->get_Emails(pContact, &pucControlItems);
  if ( v9 >= 0 )
  {
    func.__this = this;
    func.pContactPreferenceManager = pContactPreferenceManager;
    v9 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_8ee7bee039b2de32755bef43769bb72a___(
           pucControlItems,
           &func);
    if ( v9 >= 0 )
      v9 = this->_spActionControlItems.ptr_->get_Size(this->_spActionControlItems.ptr_, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pucControlItems);
  return (unsigned int)v9;
}
