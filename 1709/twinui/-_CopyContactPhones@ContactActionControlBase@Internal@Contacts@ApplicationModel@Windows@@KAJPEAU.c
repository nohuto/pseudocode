/*
 * XREFs of ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x180225AE8
 * Callers:
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180226B80 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___ @ 0x180221794 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_84fc9dd1b7c6d5878f42.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones(
        Windows::ApplicationModel::Contacts::IContact2 *pSourceContact,
        Windows::ApplicationModel::Contacts::IContact2 *pTargetContact)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> > spPhoneNumbersForAction; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> > spPhoneNumbers; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+58h] [rbp+38h] BYREF

  spPhoneNumbers.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPhoneNumbers);
  v4 = pSourceContact->get_Phones(
         pSourceContact,
         (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spPhoneNumbers);
  if ( v4 >= 0 )
  {
    spPhoneNumbersForAction.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPhoneNumbersForAction);
    v4 = pTargetContact->get_Phones(
           pTargetContact,
           (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spPhoneNumbersForAction);
    if ( v4 >= 0 )
    {
      v8.ptr_ = (IAppLayoutItem *)spPhoneNumbersForAction.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
      v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___(
             spPhoneNumbers.ptr_,
             (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones::__l8::<lambda_84fc9dd1b7c6d5878f4290c739b08247> *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPhoneNumbersForAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPhoneNumbers);
  return (unsigned int)v4;
}
