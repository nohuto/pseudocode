/*
 * XREFs of ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x180225680
 * Callers:
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180226B80 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_563d0d038260e13746642963105a3169___ @ 0x18022158C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_56.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
        Windows::ApplicationModel::Contacts::IContact2 *pSourceContact,
        Windows::ApplicationModel::Contacts::IContact2 *pTargetContact)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > spServiceAccountsForAction; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> > spServiceAccounts; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+58h] [rbp+38h] BYREF

  spServiceAccounts.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceAccounts);
  v4 = pSourceContact->get_ConnectedServiceAccounts(
         pSourceContact,
         (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> **)&spServiceAccounts);
  if ( v4 >= 0 )
  {
    spServiceAccountsForAction.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceAccountsForAction);
    v4 = pTargetContact->get_ConnectedServiceAccounts(
           pTargetContact,
           (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> **)&spServiceAccountsForAction);
    if ( v4 >= 0 )
    {
      v8.ptr_ = (IAppLayoutItem *)spServiceAccountsForAction.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
      v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_563d0d038260e13746642963105a3169___(
             spServiceAccounts.ptr_,
             (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones::__l8::<lambda_84fc9dd1b7c6d5878f4290c739b08247> *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceAccountsForAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceAccounts);
  return (unsigned int)v4;
}
