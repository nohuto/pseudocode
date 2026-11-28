/*
 * XREFs of ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801DA484
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D9878 (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801D4040 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801DA13C (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::ApplicationModel::Contacts::IContact *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager *pContactsListManager)
{
  int ProviderForContact; // ebx
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rcx
  Windows::ApplicationModel::Contacts::IContact2 *v8; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> spContact2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spThumbnail);
  ProviderForContact = pContact->get_Thumbnail(
                         pContact,
                         (Windows::Storage::Streams::IRandomAccessStreamReference **)&this->_spThumbnail);
  if ( ProviderForContact >= 0 )
  {
    spContact2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact2);
    ProviderForContact = pContact->QueryInterface(
                           pContact,
                           &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                           (void **)&spContact2);
    if ( ProviderForContact >= 0 )
    {
      ProviderForContact = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
                             this,
                             spContact2.ptr_);
      if ( ProviderForContact >= 0 )
      {
        WindowsDeleteString(this->_strProviderId.hstr_);
        ptr = spContact2.ptr_;
        this->_strProviderId.hstr_ = 0LL;
        ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                               ptr,
                               &this->_strProviderId.hstr_);
        if ( ProviderForContact >= 0 && !WindowsIsStringEmpty(this->_strProviderId.hstr_) )
        {
          v8 = spContact2.ptr_;
          WindowsDeleteString(this->_strContactId.hstr_);
          this->_strContactId.hstr_ = 0LL;
          ProviderForContact = v8->get_Id(v8, &this->_strContactId.hstr_);
          if ( ProviderForContact >= 0 )
          {
            if ( pContactsListManager )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spContactPreferenceManager);
              ProviderForContact = pContactsListManager->GetContactPreferenceManager(
                                     pContactsListManager,
                                     this->_strContactId.hstr_,
                                     (Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)&this->_spContactPreferenceManager);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact2);
  }
  return (unsigned int)ProviderForContact;
}
