/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801D4280
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801D4040 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801DFF24 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804397A0 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011F330 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801D32D4 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180423AF4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(
        HSTRING__ **phstrProviderFullName,
        HSTRING__ **phstrProviderFamily,
        HSTRING__ **phstrProviderAppUserModelId)
{
  int AppUserModelId; // ebx
  Windows::Foundation::IExtensionCatalog *ptr; // rdi
  Microsoft::WRL::Details::Dummy v8; // r8
  __int64 v9; // rax
  HSTRING__ *v10; // rbx
  const wchar_t *v11; // r15
  wchar_t *v12; // rdi
  Windows::Foundation::IExtensionCatalog *v13; // rdi
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HSTRING__ *v16; // rbx
  Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> *v17; // rbx
  Windows::Foundation::IExtensionRegistration *v18; // rbx
  Microsoft::WRL::Details::Dummy v19; // r8
  Microsoft::WRL::Details::Dummy v20; // r8
  HSTRING__ *v21; // rax
  HSTRING__ *hstr; // rcx
  unsigned __int8 fFoundProvider[8]; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterator<Windows::Foundation::IExtensionRegistration *> > spExtensionRegistrations; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HString strProviderFullName; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HString strFamily; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> spFirstRegistration; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> spExtensionCatalog; // [rsp+60h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+68h] [rbp-21h] BYREF
  HSTRING__ *activatableClassId; // [rsp+80h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v33; // [rsp+88h] [rbp-1h] BYREF

  *phstrProviderFullName = 0LL;
  if ( phstrProviderFamily )
    *phstrProviderFamily = 0LL;
  if ( phstrProviderAppUserModelId )
    *phstrProviderAppUserModelId = 0LL;
  spExtensionCatalog.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszAppUserModelId,
    RuntimeClass_Windows_Foundation_ExtensionCatalog,
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     activatableClassId,
                     (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> >)&spExtensionCatalog);
  if ( AppUserModelId >= 0 )
  {
    ptr = spExtensionCatalog.ptr_;
    fFoundProvider[0] = 0;
    spExtensionRegistrations.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistrations);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v33,
      (const wchar_t **)&c_szTestContactsProviderFamilyName,
      v8);
    v10 = *(HSTRING__ **)(v9 + 24);
    activatableClassId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszAppUserModelId,
      L"Windows.Launch",
      0xFu,
      0xEu);
    AppUserModelId = ptr->QueryCatalogByPackageFamilyName(ptr, activatableClassId, v10, &spExtensionRegistrations.ptr_);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = spExtensionRegistrations.ptr_->get_HasCurrent(spExtensionRegistrations.ptr_, fFoundProvider);
      if ( AppUserModelId >= 0 )
      {
        if ( fFoundProvider[0] )
        {
          v11 = L"Microsoft.WindowsTest.People";
          v12 = (wchar_t *)L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_14:
          v17 = spExtensionRegistrations.ptr_;
          strAppUserModelId.hstr_ = (HSTRING__ *)v12;
          spFirstRegistration.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstRegistration);
          AppUserModelId = v17->get_Current(v17, &spFirstRegistration.ptr_);
          if ( AppUserModelId >= 0 )
          {
            v18 = spFirstRegistration.ptr_;
            strProviderFullName.hstr_ = 0LL;
            WindowsDeleteString(0LL);
            strProviderFullName.hstr_ = 0LL;
            AppUserModelId = v18->get_PackageId(v18, &strProviderFullName.hstr_);
            if ( AppUserModelId >= 0 )
            {
              strFamily.hstr_ = 0LL;
              AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                 &strFamily,
                                 (const wchar_t **)&strAppUserModelId,
                                 v19);
              if ( AppUserModelId >= 0 )
              {
                if ( phstrProviderAppUserModelId )
                {
                  memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
                  spszAppUserModelId._cchStringData = -1LL;
                  spszAppUserModelId._cchStringDataCapacity = -1LL;
                  AppUserModelId = GenerateAppUserModelId(v12, v11, &spszAppUserModelId._pszStringData);
                  if ( AppUserModelId >= 0 )
                  {
                    strAppUserModelId.hstr_ = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                       &strAppUserModelId,
                                       (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszAppUserModelId,
                                       v20);
                    if ( AppUserModelId < 0 )
                    {
                      hstr = strAppUserModelId.hstr_;
                    }
                    else
                    {
                      v21 = strAppUserModelId.hstr_;
                      hstr = 0LL;
                      strAppUserModelId.hstr_ = 0LL;
                      *phstrProviderAppUserModelId = v21;
                    }
                    WindowsDeleteString(hstr);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
                }
                if ( AppUserModelId >= 0 )
                {
                  if ( phstrProviderFamily )
                  {
                    *phstrProviderFamily = strFamily.hstr_;
                    strFamily.hstr_ = 0LL;
                  }
                  *phstrProviderFullName = strProviderFullName.hstr_;
                  strProviderFullName.hstr_ = 0LL;
                }
              }
              WindowsDeleteString(strFamily.hstr_);
            }
            WindowsDeleteString(strProviderFullName.hstr_);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFirstRegistration);
          goto LABEL_31;
        }
        v13 = spExtensionCatalog.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistrations);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v33,
          (const wchar_t **)&c_szContactsProviderFamilyName,
          v14);
        v16 = *(HSTRING__ **)(v15 + 24);
        activatableClassId = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&spszAppUserModelId,
          L"Windows.Launch",
          0xFu,
          0xEu);
        AppUserModelId = v13->QueryCatalogByPackageFamilyName(
                           v13,
                           activatableClassId,
                           v16,
                           &spExtensionRegistrations.ptr_);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = spExtensionRegistrations.ptr_->get_HasCurrent(spExtensionRegistrations.ptr_, fFoundProvider);
          if ( AppUserModelId >= 0 )
          {
            if ( fFoundProvider[0] )
            {
              v11 = L"Microsoft.WindowsLive.People";
              v12 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistrations);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionCatalog);
  return (unsigned int)AppUserModelId;
}
