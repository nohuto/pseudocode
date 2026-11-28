/*
 * XREFs of ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@QEBG_NPEAPEAV123@@Z @ 0x180034E80
 * Callers:
 *     ?HandleNotification@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180037150 (-HandleNotification@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@UEAAXAE.c)
 *     ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800F91F0 (-HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800BE3C8 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BE814 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$MakeAndInitialize@VCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@@Z @ 0x1800F77D4 (--$MakeAndInitialize@VCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@V123@$$V@Detai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CreateInstance(
        _OWORD *a1,
        __int64 a2,
        char a3,
        __int64 *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  _OWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v15 = -2LL;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardInstalledProfilesSetting,SystemSettings::DataModel::CKeyboardInstalledProfilesSetting,>(&v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_BYTE *)(v17 + 248) = a3;
    v10 = (_OWORD *)(v17 + 256);
    v11 = 15LL;
    do
    {
      *v10 = *a1;
      v10[1] = a1[1];
      v10[2] = a1[2];
      v10[3] = a1[3];
      v10[4] = a1[4];
      v10[5] = a1[5];
      v10[6] = a1[6];
      v10 += 8;
      *(v10 - 1) = a1[7];
      a1 += 8;
      --v11;
    }
    while ( v11 );
    *v10 = *a1;
    *((_DWORD *)v10 + 4) = *((_DWORD *)a1 + 4);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      a2,
      -1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
      v17 + 2200,
      &v14);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v14);
    v12 = v17;
    v17 = 0LL;
    *a4 = v12;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v8,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v9;
}
