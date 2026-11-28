/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801B48B4
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x1801B4660 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801C0744 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18041F230 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18002A118 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FD660 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801B38CC (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180408CE4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  int AppUserModelId; // ebx
  __int64 v7; // rdi
  unsigned int v8; // r8d
  __int64 v9; // rbx
  const unsigned __int16 *v10; // r15
  unsigned __int16 *v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  HSTRING v17; // rax
  HSTRING v18; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  HSTRING string; // [rsp+40h] [rbp-49h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-41h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h] BYREF
  __int64 v26; // [rsp+60h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-21h] BYREF
  __int64 v28; // [rsp+80h] [rbp-9h]
  _BYTE v29[32]; // [rsp+88h] [rbp-1h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v28,
                     &v26);
  if ( AppUserModelId >= 0 )
  {
    v7 = v26;
    v20[0] = 0;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       (__int64)v29,
                       (const WCHAR **)off_180492840,
                       v8)
                   + 24);
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 56LL))(
                       v7,
                       v28,
                       v9,
                       &v21);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 56LL))(v21, v20);
      if ( AppUserModelId >= 0 )
      {
        if ( v20[0] )
        {
          v10 = L"Microsoft.WindowsTest.People";
          v11 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_14:
          v15 = v21;
          string = (HSTRING)v11;
          v25 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v25);
          if ( AppUserModelId >= 0 )
          {
            v16 = v25;
            v23 = 0LL;
            WindowsDeleteString(0LL);
            v23 = 0LL;
            AppUserModelId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 64LL))(v16, &v23);
            if ( AppUserModelId >= 0 )
            {
              v24 = 0LL;
              AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                 (Microsoft::WRL::Wrappers::HString *)&v24,
                                 (const unsigned __int16 **)&string);
              if ( AppUserModelId >= 0 )
              {
                if ( a3 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  AppUserModelId = GenerateAppUserModelId(v11, v10, (unsigned __int16 **)&hstringHeader);
                  if ( AppUserModelId >= 0 )
                  {
                    string = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                       &string,
                                       (const WCHAR **)&hstringHeader);
                    if ( AppUserModelId < 0 )
                    {
                      v18 = string;
                    }
                    else
                    {
                      v17 = string;
                      v18 = 0LL;
                      string = 0LL;
                      *a3 = v17;
                    }
                    WindowsDeleteString(v18);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                }
                if ( AppUserModelId >= 0 )
                {
                  if ( a2 )
                  {
                    *a2 = v24;
                    v24 = 0LL;
                  }
                  *a1 = v23;
                  v23 = 0LL;
                }
              }
              WindowsDeleteString(v24);
            }
            WindowsDeleteString(v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          goto LABEL_31;
        }
        v12 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        v14 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            (__int64)v29,
                            (const WCHAR **)off_180492838,
                            v13)
                        + 24);
        v28 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(
                           v12,
                           v28,
                           v14,
                           &v21);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 56LL))(v21, v20);
          if ( AppUserModelId >= 0 )
          {
            if ( v20[0] )
            {
              v10 = L"Microsoft.WindowsLive.People";
              v11 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)AppUserModelId;
}
