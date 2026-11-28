/*
 * XREFs of ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801E5CB4
 * Callers:
 *     ?_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E5ED0 (-_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E6120 (-_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 *     ?_CreateItemsFromContactFields@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E6210 (-_CreateItemsFromContactFields@PostContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E6270 (-_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_bb0d1b9dc1ee781e327e5b9f068853fe___ @ 0x1801E136C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_bb.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions controlSupportedAction,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pServiceDescriptions)
{
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v5; // rdi
  int v6; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts::__l8::<lambda_bb0d1b9dc1ee781e327e5b9f068853fe> func; // [rsp+20h] [rbp-38h] BYREF

  v5 = (Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *)pServiceDescriptions;
  v6 = 0;
  if ( pServiceDescriptions )
  {
    pServiceDescriptions = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pServiceDescriptions);
    v6 = pContact->get_ConnectedServiceAccounts(pContact, &pServiceDescriptions);
    if ( v6 >= 0 )
    {
      func.__this = this;
      func.controlSupportedAction = controlSupportedAction;
      func.pContactPreferenceManager = pContactPreferenceManager;
      func.pServiceDescriptions = v5;
      v6 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_bb0d1b9dc1ee781e327e5b9f068853fe___(
             pServiceDescriptions,
             &func);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pServiceDescriptions);
  }
  return (unsigned int)v6;
}
