/*
 * XREFs of ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E0438 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_feeee5cd9a64c101c11a9f0b977e5071___ @ 0x1801E1228 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_feeee5cd9a64c101c1.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E5354 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::MapContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> *p_spContactForAction; // rsi
  int v5; // ebx
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > spAddressesForAction; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > spAddresses; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+30h] [rbp-30h] BYREF

  v10.hstr_ = 0LL;
  p_spContactForAction = &this->_spContactForAction;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    RuntimeClass_Windows_ApplicationModel_Contacts_Contact,
    0x2Au,
    0x29u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
         v10.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> >)p_spContactForAction);
  if ( v5 >= 0 )
  {
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
           pContact,
           p_spContactForAction->ptr_);
    if ( v5 >= 0 )
    {
      spAddresses.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddresses);
      v5 = pContact->get_Addresses(
             pContact,
             (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> **)&spAddresses);
      if ( v5 >= 0 )
      {
        spAddressesForAction.ptr_ = 0LL;
        ptr = p_spContactForAction->ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddressesForAction);
        v5 = ptr->get_Addresses(ptr, &spAddressesForAction.ptr_);
        if ( v5 >= 0 )
        {
          *(Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > *)&v10.header_.Reserved.Reserved2[8] = spAddressesForAction;
          v10.header_.Reserved.Reserved1 = this;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v10.header_.Reserved.Reserved2[8]);
          v5 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_feeee5cd9a64c101c11a9f0b977e5071___(
                 spAddresses.ptr_,
                 (Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction::__l14::<lambda_0ee0a5633030466578d81c96c8a58201> *)&v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10.header_.Reserved.Reserved2[8]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddressesForAction);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddresses);
    }
  }
  return (unsigned int)v5;
}
