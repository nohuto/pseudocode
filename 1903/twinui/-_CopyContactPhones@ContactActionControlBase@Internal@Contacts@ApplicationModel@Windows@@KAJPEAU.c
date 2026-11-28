/*
 * XREFs of ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E576C
 * Callers:
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6860 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1e0ce85681e7cc42511015c3d6ca6ddc___ @ 0x1801E151C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_1e0ce85681e7cc425110.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones(
        Windows::ApplicationModel::Contacts::IContact2 *pSourceContact,
        Windows::ApplicationModel::Contacts::IContact2 *pTargetContact)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> > spPhoneNumbersForAction; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> > spPhoneNumbers; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+58h] [rbp+38h] BYREF

  spPhoneNumbers.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPhoneNumbers);
  v4 = pSourceContact->get_Phones(
         pSourceContact,
         (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spPhoneNumbers);
  if ( v4 >= 0 )
  {
    spPhoneNumbersForAction.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPhoneNumbersForAction);
    v4 = pTargetContact->get_Phones(
           pTargetContact,
           (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> **)&spPhoneNumbersForAction);
    if ( v4 >= 0 )
    {
      v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spPhoneNumbersForAction.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
      v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1e0ce85681e7cc42511015c3d6ca6ddc___(
             spPhoneNumbers.ptr_,
             (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones::__l8::<lambda_1e0ce85681e7cc42511015c3d6ca6ddc> *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPhoneNumbersForAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPhoneNumbers);
  return (unsigned int)v4;
}
