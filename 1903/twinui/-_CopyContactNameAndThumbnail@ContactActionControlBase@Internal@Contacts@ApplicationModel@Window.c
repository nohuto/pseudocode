/*
 * XREFs of ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E5354
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801E5A90 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6860 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6900 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801E6A40 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
        Windows::ApplicationModel::Contacts::IContact2 *pSourceContact,
        Windows::ApplicationModel::Contacts::IContact2 *pTargetContact)
{
  int v4; // ebx
  Windows::ApplicationModel::Contacts::IContact *ptr; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v6; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v7; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v8; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v9; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v10; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v11; // rbx
  Windows::ApplicationModel::Contacts::IContactName *v12; // rbx
  Microsoft::WRL::Wrappers::HString strFirstName; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact> spSourceContactWithThumbnail; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactName> spTargetContactName; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactName> spSourceContactName; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::HString strHonorificNamePrefix; // [rsp+78h] [rbp+48h] BYREF

  spSourceContactWithThumbnail.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactWithThumbnail);
  v4 = pSourceContact->QueryInterface(
         pSourceContact,
         &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
         (void **)&spSourceContactWithThumbnail);
  if ( v4 >= 0 )
  {
    ptr = spSourceContactWithThumbnail.ptr_;
    spSourceContactName.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactName);
    v4 = ptr->get_Thumbnail(ptr, (Windows::Storage::Streams::IRandomAccessStreamReference **)&spSourceContactName);
    if ( v4 >= 0 )
    {
      spTargetContactName.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetContactName);
      v4 = pTargetContact->QueryInterface(
             pTargetContact,
             &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             (void **)&spTargetContactName);
      if ( v4 >= 0 )
        spTargetContactName.ptr_->put_LastName(spTargetContactName.ptr_, (HSTRING__ *)spSourceContactName.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetContactName);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactName);
    if ( v4 >= 0 )
    {
      spSourceContactName.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactName);
      v4 = pSourceContact->QueryInterface(
             pSourceContact,
             &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
             (void **)&spSourceContactName);
      if ( v4 >= 0 )
      {
        spTargetContactName.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetContactName);
        v4 = pTargetContact->QueryInterface(
               pTargetContact,
               &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
               (void **)&spTargetContactName);
        if ( v4 >= 0 )
        {
          v6 = spSourceContactName.ptr_;
          WindowsDeleteString(0LL);
          strFirstName.hstr_ = 0LL;
          v4 = v6->get_FirstName(v6, &strFirstName.hstr_);
          if ( v4 >= 0 )
          {
            v4 = spTargetContactName.ptr_->put_FirstName(spTargetContactName.ptr_, strFirstName.hstr_);
            if ( v4 >= 0 )
            {
              v7 = spSourceContactName.ptr_;
              strHonorificNamePrefix.hstr_ = 0LL;
              WindowsDeleteString(0LL);
              strHonorificNamePrefix.hstr_ = 0LL;
              v4 = v7->get_LastName(v7, &strHonorificNamePrefix.hstr_);
              if ( v4 >= 0 )
                v4 = spTargetContactName.ptr_->put_LastName(spTargetContactName.ptr_, strHonorificNamePrefix.hstr_);
              WindowsDeleteString(strHonorificNamePrefix.hstr_);
              if ( v4 >= 0 )
              {
                v8 = spSourceContactName.ptr_;
                strHonorificNamePrefix.hstr_ = 0LL;
                WindowsDeleteString(0LL);
                strHonorificNamePrefix.hstr_ = 0LL;
                v4 = v8->get_MiddleName(v8, &strHonorificNamePrefix.hstr_);
                if ( v4 >= 0 )
                  v4 = spTargetContactName.ptr_->put_MiddleName(spTargetContactName.ptr_, strHonorificNamePrefix.hstr_);
                WindowsDeleteString(strHonorificNamePrefix.hstr_);
                if ( v4 >= 0 )
                {
                  v9 = spSourceContactName.ptr_;
                  strHonorificNamePrefix.hstr_ = 0LL;
                  WindowsDeleteString(0LL);
                  strHonorificNamePrefix.hstr_ = 0LL;
                  v4 = v9->get_YomiGivenName(v9, &strHonorificNamePrefix.hstr_);
                  if ( v4 >= 0 )
                    v4 = spTargetContactName.ptr_->put_YomiGivenName(
                           spTargetContactName.ptr_,
                           strHonorificNamePrefix.hstr_);
                  WindowsDeleteString(strHonorificNamePrefix.hstr_);
                  if ( v4 >= 0 )
                  {
                    v10 = spSourceContactName.ptr_;
                    strHonorificNamePrefix.hstr_ = 0LL;
                    WindowsDeleteString(0LL);
                    strHonorificNamePrefix.hstr_ = 0LL;
                    v4 = v10->get_YomiFamilyName(v10, &strHonorificNamePrefix.hstr_);
                    if ( v4 >= 0 )
                      v4 = spTargetContactName.ptr_->put_YomiFamilyName(
                             spTargetContactName.ptr_,
                             strHonorificNamePrefix.hstr_);
                    WindowsDeleteString(strHonorificNamePrefix.hstr_);
                    if ( v4 >= 0 )
                    {
                      v11 = spSourceContactName.ptr_;
                      strHonorificNamePrefix.hstr_ = 0LL;
                      WindowsDeleteString(0LL);
                      strHonorificNamePrefix.hstr_ = 0LL;
                      v4 = v11->get_HonorificNameSuffix(v11, &strHonorificNamePrefix.hstr_);
                      if ( v4 >= 0 )
                        v4 = spTargetContactName.ptr_->put_HonorificNameSuffix(
                               spTargetContactName.ptr_,
                               strHonorificNamePrefix.hstr_);
                      WindowsDeleteString(strHonorificNamePrefix.hstr_);
                      if ( v4 >= 0 )
                      {
                        v12 = spSourceContactName.ptr_;
                        strHonorificNamePrefix.hstr_ = 0LL;
                        WindowsDeleteString(0LL);
                        strHonorificNamePrefix.hstr_ = 0LL;
                        v4 = v12->get_HonorificNamePrefix(v12, &strHonorificNamePrefix.hstr_);
                        if ( v4 >= 0 )
                          v4 = spTargetContactName.ptr_->put_HonorificNamePrefix(
                                 spTargetContactName.ptr_,
                                 strHonorificNamePrefix.hstr_);
                        WindowsDeleteString(strHonorificNamePrefix.hstr_);
                      }
                    }
                  }
                }
              }
            }
          }
          WindowsDeleteString(strFirstName.hstr_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetContactName);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactName);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceContactWithThumbnail);
  return (unsigned int)v4;
}
