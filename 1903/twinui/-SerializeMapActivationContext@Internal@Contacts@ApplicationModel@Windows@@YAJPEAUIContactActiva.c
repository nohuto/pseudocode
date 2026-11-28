/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801E7A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801E76B0 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x1801E8220 (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1801E82B0 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8340 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        Windows::ApplicationModel::Activation::IContactActivatedEventArgs *pContactEventArgs,
        HSTRING__ **phstrActivationContext)
{
  int v4; // ebx
  Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs *ptr; // rbx
  Windows::ApplicationModel::Contacts::IContactAddress *v6; // rbx
  Microsoft::WRL::Details::Dummy v7; // r8
  HSTRING__ *hstr; // rbx
  __int64 v9; // rax
  Windows::ApplicationModel::Contacts::IContactAddress *v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  HSTRING__ *v12; // rbx
  __int64 v13; // rax
  Windows::ApplicationModel::Contacts::IContactAddress *v14; // rbx
  Microsoft::WRL::Details::Dummy v15; // r8
  HSTRING__ *v16; // rbx
  __int64 v17; // rax
  Windows::ApplicationModel::Contacts::IContactAddress *v18; // rbx
  Microsoft::WRL::Details::Dummy v19; // r8
  HSTRING__ *v20; // rbx
  __int64 v21; // rax
  Windows::ApplicationModel::Contacts::IContactAddress *v22; // rbx
  Microsoft::WRL::Details::Dummy v23; // r8
  HSTRING__ *v24; // rbx
  __int64 v25; // rax
  Microsoft::WRL::Details::Dummy v26; // r8
  __int64 v27; // rax
  Windows::ApplicationModel::Contacts::IContactAddress *v28; // rbx
  Microsoft::WRL::Details::Dummy v29; // r8
  HSTRING__ *v30; // rbx
  __int64 v31; // rax
  Microsoft::WRL::Wrappers::HString strDescription; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress> spAddress; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal::JsonSerializer serializer; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs> spMapEventArgs; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v37; // [rsp+48h] [rbp-28h] BYREF

  *phstrActivationContext = 0LL;
  serializer = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize(&serializer);
  if ( v4 >= 0 )
  {
    spMapEventArgs.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMapEventArgs);
    v4 = pContactEventArgs->QueryInterface(
           pContactEventArgs,
           &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4,
           (void **)&spMapEventArgs);
    if ( v4 >= 0 )
    {
      ptr = spMapEventArgs.ptr_;
      spAddress.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddress);
      v4 = ptr->get_Address(ptr, &spAddress.ptr_);
      if ( v4 >= 0 )
      {
        v6 = spAddress.ptr_;
        WindowsDeleteString(0LL);
        strDescription.hstr_ = 0LL;
        v4 = v6->get_StreetAddress(v6, &strDescription.hstr_);
        if ( v4 >= 0 )
        {
          hstr = strDescription.hstr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v37,
            (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextStreetAddress,
            v7);
          v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 &serializer,
                 *(HSTRING__ **)(v9 + 24),
                 hstr);
        }
        WindowsDeleteString(strDescription.hstr_);
        if ( v4 >= 0 )
        {
          v10 = spAddress.ptr_;
          strDescription.hstr_ = 0LL;
          WindowsDeleteString(0LL);
          strDescription.hstr_ = 0LL;
          v4 = v10->get_Locality(v10, &strDescription.hstr_);
          if ( v4 >= 0 )
          {
            v12 = strDescription.hstr_;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v37,
              (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextLocality,
              v11);
            v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   &serializer,
                   *(HSTRING__ **)(v13 + 24),
                   v12);
          }
          WindowsDeleteString(strDescription.hstr_);
          if ( v4 >= 0 )
          {
            v14 = spAddress.ptr_;
            strDescription.hstr_ = 0LL;
            WindowsDeleteString(0LL);
            strDescription.hstr_ = 0LL;
            v4 = v14->get_Region(v14, &strDescription.hstr_);
            if ( v4 >= 0 )
            {
              v16 = strDescription.hstr_;
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v37,
                (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextRegion,
                v15);
              v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     &serializer,
                     *(HSTRING__ **)(v17 + 24),
                     v16);
            }
            WindowsDeleteString(strDescription.hstr_);
            if ( v4 >= 0 )
            {
              v18 = spAddress.ptr_;
              strDescription.hstr_ = 0LL;
              WindowsDeleteString(0LL);
              strDescription.hstr_ = 0LL;
              v4 = v18->get_Country(v18, &strDescription.hstr_);
              if ( v4 >= 0 )
              {
                v20 = strDescription.hstr_;
                Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v37,
                  (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextCountry,
                  v19);
                v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       &serializer,
                       *(HSTRING__ **)(v21 + 24),
                       v20);
              }
              WindowsDeleteString(strDescription.hstr_);
              if ( v4 >= 0 )
              {
                v22 = spAddress.ptr_;
                strDescription.hstr_ = 0LL;
                WindowsDeleteString(0LL);
                strDescription.hstr_ = 0LL;
                v4 = v22->get_PostalCode(v22, &strDescription.hstr_);
                if ( v4 >= 0 )
                {
                  v24 = strDescription.hstr_;
                  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v37,
                    (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextPostalCode,
                    v23);
                  v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         &serializer,
                         *(HSTRING__ **)(v25 + 24),
                         v24);
                }
                WindowsDeleteString(strDescription.hstr_);
                if ( v4 >= 0 )
                {
                  v4 = spAddress.ptr_->get_Kind(
                         spAddress.ptr_,
                         (Windows::ApplicationModel::Contacts::ContactAddressKind *)&strDescription);
                  if ( v4 >= 0 )
                  {
                    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v37,
                      (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextKind,
                      v26);
                    v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           &serializer,
                           *(HSTRING__ **)(v27 + 24),
                           (double)SLODWORD(strDescription.hstr_));
                    if ( v4 >= 0 )
                    {
                      v28 = spAddress.ptr_;
                      strDescription.hstr_ = 0LL;
                      WindowsDeleteString(0LL);
                      strDescription.hstr_ = 0LL;
                      v4 = v28->get_Description(v28, &strDescription.hstr_);
                      if ( v4 >= 0 )
                      {
                        v30 = strDescription.hstr_;
                        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v37,
                          (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextDescription,
                          v29);
                        v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               &serializer,
                               *(HSTRING__ **)(v31 + 24),
                               v30);
                      }
                      WindowsDeleteString(strDescription.hstr_);
                      if ( v4 >= 0 )
                        v4 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               &serializer,
                               phstrActivationContext);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAddress);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMapEventArgs);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer._spJsonValueStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
  return (unsigned int)v4;
}
