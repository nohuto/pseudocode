/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801D3B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801D3238 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ??0?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x1801D3460 (--0-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801D4040 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1801D5C24 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804395D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *> *pContacts,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> **ppDisplayInformation)
{
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v5; // rbx
  int ContactServicesInformation; // r14d
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v7; // rax
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> *v8; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> >::permission v9; // r8
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v10; // rax
  Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *>_vtbl *v11; // rax
  int ProviderForContact; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *ptr; // rdi
  unsigned int v14; // r15d
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v15; // rsi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v17; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > spContactServiceDescriptions; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> spContact; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact> spFirstContact; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactsListManager> spContactsListManager; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > > spLocalDisplayInformations; // [rsp+48h] [rbp-28h] BYREF
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v23; // [rsp+50h] [rbp-20h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v24; // [rsp+58h] [rbp-18h] BYREF
  Windows::ApplicationModel::Contacts::IContact *v25; // [rsp+60h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> uContactsCount; // [rsp+C0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation> spContactDisplayInformation; // [rsp+C8h] [rbp+58h] BYREF

  *ppDisplayInformation = 0LL;
  spLocalDisplayInformations.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLocalDisplayInformations);
  v5 = 0LL;
  uContactsCount.ptr_ = 0LL;
  spLocalDisplayInformations.ptr_ = 0LL;
  ContactServicesInformation = 0;
  v7 = (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *)operator new(0x68uLL, &std::nothrow);
  if ( v7
    && (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>(
          v7,
          v8,
          v9),
        (uContactsCount.ptr_ = (IImmersiveWindowManager *)v10) != 0LL) )
  {
    uContactsCount.ptr_ = 0LL;
    v5 = v10;
    spLocalDisplayInformations.ptr_ = v10;
  }
  else
  {
    ContactServicesInformation = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&uContactsCount);
  if ( ContactServicesInformation >= 0 )
  {
    v11 = pContacts->__vftable;
    spContactsListManager.ptr_ = 0LL;
    ContactServicesInformation = v11->get_Size(pContacts, (unsigned int *)&uContactsCount);
    if ( ContactServicesInformation >= 0 )
    {
      if ( LODWORD(uContactsCount.ptr_) )
      {
        spFirstContact.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstContact);
        ContactServicesInformation = pContacts->GetAt(
                                       pContacts,
                                       0,
                                       (Windows::ApplicationModel::Contacts::IContact **)&spFirstContact);
        if ( ContactServicesInformation >= 0 )
        {
          spContact.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact);
          ContactServicesInformation = spFirstContact.ptr_->QueryInterface(
                                         spFirstContact.ptr_,
                                         &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                                         (void **)&spContact);
          if ( ContactServicesInformation >= 0 )
          {
            WindowsDeleteString(0LL);
            spContactDisplayInformation.ptr_ = 0LL;
            ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                   spContact.ptr_,
                                   (HSTRING__ **)&spContactDisplayInformation);
            ptr = spContactDisplayInformation.ptr_;
            ContactServicesInformation = ProviderForContact;
            if ( ProviderForContact >= 0 )
            {
              if ( !WindowsIsStringEmpty((HSTRING)spContactDisplayInformation.ptr_) )
              {
                spContactDisplayInformation.ptr_ = ptr;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactsListManager);
                ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                               &spContactsListManager.ptr_,
                                               (HSTRING__ **)&spContactDisplayInformation);
              }
              if ( ContactServicesInformation >= 0 )
              {
                spContactServiceDescriptions.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactServiceDescriptions);
                ContactServicesInformation = GetContactServicesInformation(&spContactServiceDescriptions.ptr_);
                if ( ContactServicesInformation >= 0 )
                {
                  v14 = 0;
                  v15 = spContactServiceDescriptions.ptr_;
                  do
                  {
                    if ( v14 >= LODWORD(uContactsCount.ptr_) )
                      break;
                    v17.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                    ContactServicesInformation = pContacts->GetAt(
                                                   pContacts,
                                                   v14,
                                                   (Windows::ApplicationModel::Contacts::IContact **)&v17);
                    if ( ContactServicesInformation >= 0 )
                    {
                      spContactDisplayInformation.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactDisplayInformation);
                      v24 = spContactsListManager.ptr_;
                      v25 = (Windows::ApplicationModel::Contacts::IContact *)v17.ptr_;
                      v23 = v15;
                      ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                     &spContactDisplayInformation.ptr_,
                                                     &v25,
                                                     &v24,
                                                     &v23);
                      if ( ContactServicesInformation >= 0 )
                        ContactServicesInformation = v5->Append(v5, spContactDisplayInformation.ptr_);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactDisplayInformation);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                    ++v14;
                  }
                  while ( ContactServicesInformation >= 0 );
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactServiceDescriptions);
              }
            }
            WindowsDeleteString((HSTRING)ptr);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstContact);
      }
      if ( ContactServicesInformation >= 0 )
        ContactServicesInformation = v5->GetView(v5, ppDisplayInformation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactsListManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLocalDisplayInformations);
  return (unsigned int)ContactServicesInformation;
}
