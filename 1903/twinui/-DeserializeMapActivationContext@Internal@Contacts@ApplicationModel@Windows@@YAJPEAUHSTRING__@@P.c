/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1801E70C4
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD48C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E6F7C (--$ActivateInstance@V-$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801E75D4 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING__ *hstrActivationContext,
        Windows::ApplicationModel::Contacts::IContactAddress **ppAddress)
{
  int v3; // ebx
  Microsoft::WRL::Details::Dummy v4; // r8
  __int64 v5; // rax
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  Microsoft::WRL::Details::Dummy v16; // r8
  __int64 v17; // rax
  Microsoft::WRL::Wrappers::HString strDescription; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress> spAddress; // [rsp+28h] [rbp-48h] BYREF
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer deserializer; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+40h] [rbp-30h] BYREF

  *ppAddress = 0LL;
  deserializer = 0LL;
  v3 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(&deserializer, hstrActivationContext);
  if ( v3 >= 0 )
  {
    spAddress.ptr_ = 0LL;
    v22.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v22,
      RuntimeClass_Windows_ApplicationModel_Contacts_ContactAddress,
      0x31u,
      0x30u);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>>(
           v22.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress> >)&spAddress);
    if ( v3 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&strDescription.hstr_ = 0.0;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v22,
        (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextStreetAddress,
        v4);
      v3 = deserializer._spJsonObject.ptr_->GetNamedString(
             deserializer._spJsonObject.ptr_,
             *(HSTRING__ **)(v5 + 24),
             (HSTRING__ **)&strDescription);
      if ( v3 >= 0 )
        v3 = spAddress.ptr_->put_StreetAddress(spAddress.ptr_, strDescription.hstr_);
      WindowsDeleteString(strDescription.hstr_);
      if ( v3 >= 0 )
      {
        *(double *)&strDescription.hstr_ = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&strDescription.hstr_ = 0.0;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v22,
          (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextLocality,
          v6);
        v3 = deserializer._spJsonObject.ptr_->GetNamedString(
               deserializer._spJsonObject.ptr_,
               *(HSTRING__ **)(v7 + 24),
               (HSTRING__ **)&strDescription);
        if ( v3 >= 0 )
          v3 = spAddress.ptr_->put_Locality(spAddress.ptr_, strDescription.hstr_);
        WindowsDeleteString(strDescription.hstr_);
        if ( v3 >= 0 )
        {
          *(double *)&strDescription.hstr_ = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&strDescription.hstr_ = 0.0;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v22,
            (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextRegion,
            v8);
          v3 = deserializer._spJsonObject.ptr_->GetNamedString(
                 deserializer._spJsonObject.ptr_,
                 *(HSTRING__ **)(v9 + 24),
                 (HSTRING__ **)&strDescription);
          if ( v3 >= 0 )
            v3 = spAddress.ptr_->put_Region(spAddress.ptr_, strDescription.hstr_);
          WindowsDeleteString(strDescription.hstr_);
          if ( v3 >= 0 )
          {
            *(double *)&strDescription.hstr_ = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&strDescription.hstr_ = 0.0;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v22,
              (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextCountry,
              v10);
            v3 = deserializer._spJsonObject.ptr_->GetNamedString(
                   deserializer._spJsonObject.ptr_,
                   *(HSTRING__ **)(v11 + 24),
                   (HSTRING__ **)&strDescription);
            if ( v3 >= 0 )
              v3 = spAddress.ptr_->put_Country(spAddress.ptr_, strDescription.hstr_);
            WindowsDeleteString(strDescription.hstr_);
            if ( v3 >= 0 )
            {
              *(double *)&strDescription.hstr_ = 0.0;
              WindowsDeleteString(0LL);
              *(double *)&strDescription.hstr_ = 0.0;
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v22,
                (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextPostalCode,
                v12);
              v3 = deserializer._spJsonObject.ptr_->GetNamedString(
                     deserializer._spJsonObject.ptr_,
                     *(HSTRING__ **)(v13 + 24),
                     (HSTRING__ **)&strDescription);
              if ( v3 >= 0 )
                v3 = spAddress.ptr_->put_PostalCode(spAddress.ptr_, strDescription.hstr_);
              WindowsDeleteString(strDescription.hstr_);
              if ( v3 >= 0 )
              {
                Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v22,
                  (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextKind,
                  v14);
                v3 = deserializer._spJsonObject.ptr_->GetNamedNumber(
                       deserializer._spJsonObject.ptr_,
                       *(HSTRING__ **)(v15 + 24),
                       (long double *)&strDescription);
                if ( v3 >= 0 )
                {
                  v3 = spAddress.ptr_->put_Kind(
                         spAddress.ptr_,
                         (Windows::ApplicationModel::Contacts::ContactAddressKind)(int)*(double *)&strDescription.hstr_);
                  if ( v3 >= 0 )
                  {
                    *(double *)&strDescription.hstr_ = 0.0;
                    WindowsDeleteString(0LL);
                    *(double *)&strDescription.hstr_ = 0.0;
                    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v22,
                      (const wchar_t **)&Windows::ApplicationModel::Contacts::Internal::c_szActivationContextDescription,
                      v16);
                    v3 = deserializer._spJsonObject.ptr_->GetNamedString(
                           deserializer._spJsonObject.ptr_,
                           *(HSTRING__ **)(v17 + 24),
                           (HSTRING__ **)&strDescription);
                    if ( v3 >= 0 )
                      v3 = spAddress.ptr_->put_Description(spAddress.ptr_, strDescription.hstr_);
                    WindowsDeleteString(strDescription.hstr_);
                    if ( v3 >= 0 )
                    {
                      *ppAddress = spAddress.ptr_;
                      spAddress.ptr_ = 0LL;
                    }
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deserializer._spJsonValueStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&deserializer);
  return (unsigned int)v3;
}
