/*
 * XREFs of ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18005A080
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6A4 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x18009E148 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800C8E24 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180109968 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x1801099C0 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180109B2C (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C6D54 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z @ 0x1801CBCA0 (--$-0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rbx
  int ActivationFactory; // ebx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  PCWSTR StringRawBuffer; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  _QWORD *v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rax
  PCWSTR v30; // rax
  _QWORD *v32; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v33; // [rsp+38h] [rbp-41h] BYREF
  __int64 v34; // [rsp+40h] [rbp-39h] BYREF
  __int64 v35; // [rsp+48h] [rbp-31h] BYREF
  __int64 v36; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-21h] BYREF
  __int64 v38; // [rsp+60h] [rbp-19h] BYREF
  __int64 v39; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v40[2]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING v41[4]; // [rsp+80h] [rbp+7h] BYREF

  v40[1] = -2LL;
  v40[0] = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v38 = 0LL;
  v32 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  string = 0LL;
  v33 = 0LL;
  v6 = *(_QWORD *)Windows::Internal::StringReference::StringReference(v41, L"Windows.Internal.StateRepository.User");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_b07904dd_31f6_452c_a738_fa5a2fda337b, &v36);
  if ( ActivationFactory >= 0 )
  {
    v8 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, a2);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v8 + 80LL))(
                          v8,
                          v41[0],
                          &v35);
    if ( ActivationFactory >= 0 )
    {
      v9 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                       v41,
                       L"Windows.Internal.StateRepository.Application");
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                            *v9,
                            &v39);
      if ( ActivationFactory >= 0 )
      {
        v10 = v39;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v41, a3);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v10 + 240LL))(
                              v10,
                              v35,
                              v41[0],
                              &v34);
        if ( ActivationFactory >= 0 )
        {
          if ( !v34 )
          {
LABEL_6:
            ActivationFactory = -2147467259;
            goto LABEL_18;
          }
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 496LL))(
                                v34,
                                (char *)this + 256);
          if ( ActivationFactory >= 0 )
          {
            v12 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                              v41,
                              (const unsigned __int16 (*)[61])v11);
            ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
                                  *v12,
                                  &v38);
            if ( ActivationFactory >= 0 )
            {
              v13 = v38;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v13 + 48LL))(
                                    v13,
                                    v34,
                                    &v32);
              if ( ActivationFactory >= 0 )
              {
                v14 = v32;
                v15 = *v32;
                v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                ActivationFactory = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v15 + 48))(v14, v16);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (char *)this + 264,
                                        StringRawBuffer,
                                        -1LL);
                  if ( ActivationFactory >= 0 )
                  {
                    v18 = v32;
                    v19 = *v32;
                    v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v33);
                    if ( (*(int (__fastcall **)(_QWORD *, __int64))(v19 + 88))(v18, v20) < 0 )
                    {
                      v21 = v32;
                      v22 = *v32;
                      v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v33);
                      if ( (*(int (__fastcall **)(_QWORD *, __int64))(v22 + 160))(v21, v23) < 0 )
                      {
                        v24 = v32;
                        v25 = *v32;
                        v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v33);
                        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v25 + 64))(v24, v26) < 0 )
                        {
                          v27 = v32;
                          v28 = *v32;
                          v29 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v33);
                          if ( (*(int (__fastcall **)(_QWORD *, __int64))(v28 + 136))(v27, v29) < 0 )
                            goto LABEL_6;
                        }
                      }
                    }
                    v30 = WindowsGetStringRawBuffer(v33, 0LL);
                    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                          (char *)this + 288,
                                          v30,
                                          -1LL);
                    if ( ActivationFactory >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
                      ActivationFactory = SystemSettings::DataModel::PropValueHelper::CreateString(
                                            *((const unsigned __int16 **)this + 36),
                                            (struct IInspectable **)this + 31);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  Windows::Internal::String::~String((Windows::Internal::String *)&v33);
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(v40);
  return (unsigned int)ActivationFactory;
}
