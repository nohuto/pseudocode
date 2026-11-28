/*
 * XREFs of ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x180179D18
 * Callers:
 *     ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180179BF0 (-Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18016B94C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ?Marshal@?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18017AF98 (-Marshal@-$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@QEAAJPEAUIUriRuntimeCla.c)
 *     ??$MakeAndInitializeOnSharedSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@ComTaskPool@Internal@Windows@@SAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18017BEB8 (--$MakeAndInitializeOnSharedSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activat.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18017C02C (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(
        LPCWSTR lpValueName,
        const WCHAR *a2,
        __int64 a3)
{
  LSTATUS v5; // eax
  signed int ActivationFactory; // edi
  LSTATUS v7; // eax
  HSTRING v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rbx
  LPVOID v13; // rsi
  __int64 v14; // r14
  HSTRING v15; // rdi
  IUnknown *v16; // rcx
  LPVOID v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  HKEY v20; // rcx
  __int64 v21; // rcx
  BYTE Data[4]; // [rsp+58h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-59h] BYREF
  __int64 v26; // [rsp+70h] [rbp-51h] BYREF
  IUnknown *punkSite; // [rsp+78h] [rbp-49h] BYREF
  __int64 v28; // [rsp+80h] [rbp-41h] BYREF
  __int64 v29; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v30[2]; // [rsp+90h] [rbp-31h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-19h] BYREF
  _QWORD v33[4]; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v34; // [rsp+138h] [rbp+77h] BYREF

  v34 = a3;
  v30[1] = -2LL;
  WinSqmIncrementDWORD(0LL, 8849LL, 1LL);
  v5 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  ActivationFactory = (unsigned __int16)v5 | 0x80070000;
  if ( v5 <= 0 )
    ActivationFactory = v5;
  if ( ActivationFactory >= 0 )
  {
    *(_DWORD *)Data = 1;
    v7 = RegSetValueExW(hKey, lpValueName, 0, 4u, Data, 4u);
    ActivationFactory = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      ActivationFactory = v7;
    RegCloseKey(hKey);
    if ( ActivationFactory >= 0 )
    {
      v26 = 0LL;
      if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v8 = string;
      v9 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ActivationFactory = RoGetActivationFactory(v8, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v26);
      if ( ActivationFactory >= 0 )
      {
        hKey = 0LL;
        v10 = v26;
        if ( WindowsCreateStringReference(L"ms-accountpictureprovider://", 0x1Cu, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, HKEY *))(*(_QWORD *)v10 + 48LL))(
                              v10,
                              string,
                              &hKey);
        if ( ActivationFactory >= 0 )
        {
          v29 = 0LL;
          ActivationFactory = CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass>::Marshal(&v29, hKey);
          if ( ActivationFactory >= 0 )
          {
            v28 = 0LL;
            ActivationFactory = Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
                                  &v28,
                                  &v29);
            if ( ActivationFactory >= 0 )
            {
              ppv = 0LL;
              ActivationFactory = CoCreateInstance(
                                    &CLSID_ApplicationActivationManager,
                                    0LL,
                                    3u,
                                    &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                                    &ppv);
              if ( ActivationFactory >= 0 )
              {
                Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(v30);
                v12 = v30[0];
                ActivationFactory = v30[0] == 0LL ? 0x8007000E : 0;
                if ( v30[0] )
                {
                  punkSite = 0LL;
                  *(_DWORD *)Data = 2;
                  ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
                                        (CSourceViewSizePreference **)&punkSite,
                                        (int *)Data,
                                        v11,
                                        &v34);
                  if ( ActivationFactory >= 0 )
                  {
                    IUnknown_SetSite((IUnknown *)ppv, punkSite);
                    v13 = ppv;
                    v14 = v28;
                    if ( WindowsCreateStringReference(L"Windows.Protocol", 0x10u, &hstringHeader, &string) < 0 )
                      RaiseException(0xC000000D, 1u, 0, 0LL);
                    v15 = string;
                    Windows::Internal::StringReference::_ConstructorHelper(
                      (Windows::Internal::StringReference *)v33,
                      a2);
                    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, HSTRING, __int64, _DWORD, BYTE *))(*(_QWORD *)v13 + 32LL))(
                                          v13,
                                          v33[0],
                                          v12,
                                          v15,
                                          v14,
                                          0,
                                          Data);
                    IUnknown_SetSite((IUnknown *)ppv, 0LL);
                  }
                  v16 = punkSite;
                  if ( punkSite )
                  {
                    punkSite = 0LL;
                    ((void (__fastcall *)(IUnknown *))v16->Release)(v16);
                  }
                }
                if ( v12 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              v17 = ppv;
              if ( ppv )
              {
                ppv = 0LL;
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            v18 = v28;
            if ( v28 )
            {
              v28 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          v19 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
        v20 = hKey;
        if ( hKey )
        {
          hKey = 0LL;
          (*(void (__fastcall **)(HKEY))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      v21 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)ActivationFactory;
}
