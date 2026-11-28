/*
 * XREFs of ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C75FC
 * Callers:
 *     ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x1801C75D0 (-DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800279E0 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180098190 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_180098190.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180172E18 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C7168 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C71A0 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x1801C79CC (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this)
{
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v1; // r14
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  const char *v9; // r9
  __int64 v10; // rbx
  int v11; // eax
  struct SystemSettings::PenSettings::PenLaunchableAppInfo *v12; // r9
  int AppInfo; // eax
  void **v14; // rax
  unsigned int i; // esi
  char v17; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D0h] BYREF
  SystemSettings::PenSettings *v19; // [rsp+30h] [rbp-C8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v20; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE *v23[4]; // [rsp+50h] [rbp-A8h] BYREF
  void *v24[4]; // [rsp+70h] [rbp-88h] BYREF
  void *v25[4]; // [rsp+90h] [rbp-68h] BYREF
  char v26; // [rsp+B0h] [rbp-48h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v23[1] = (_BYTE *)-2LL;
  v1 = this;
  v23[0] = this;
  v22 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&hstringHeader,
                    L"Windows.Internal.StateRepository.Application");
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v2,
         &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_24;
  }
  v18 = 0LL;
  v5 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 320LL))(v5, 0LL, &v18);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 98LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v6);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_24;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v21);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 100LL;
    goto LABEL_5;
  }
  v20 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v28,
         (__int64 *)&v20);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_6;
  }
  try
  {
    for ( i = 0; i < v21; ++i )
    {
      v19 = 0LL;
      v10 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::PenSettings **))(*(_QWORD *)v10 + 48LL))(
              v10,
              i,
              &v19);
      if ( v11 >= 0 )
      {
        v24[3] = (void *)7;
        v24[2] = 0LL;
        LOWORD(v24[0]) = 0;
        v25[3] = (void *)7;
        v25[2] = 0LL;
        LOWORD(v25[0]) = 0;
        v26 = 0;
        AppInfo = SystemSettings::PenSettings::GetAppInfo(
                    v19,
                    v20,
                    (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v24,
                    v12);
        if ( AppInfo >= 0 )
        {
          if ( v26 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)v1 + 28);
            v23[2] = (char *)v1 + 224;
            v14 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)v1 + 26, (__int64)v24);
            if ( v14 != v25 )
              std::wstring::assign(v14, v25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v1 != (SystemSettings::PenSettings::EnumerateModernAppsSingleton *)-224LL )
              ReleaseSRWLockExclusive((PSRWLOCK)v1 + 28);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            116LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)AppInfo);
        }
        std::wstring::_Tidy(v25, 1, 0LL);
        std::wstring::_Tidy(v24, 1, 0LL);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          113LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      v9);
    v1 = (SystemSettings::PenSettings::EnumerateModernAppsSingleton *)v23[0];
  }
  v17 = 1;
  v23[0] = &v17;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
    (__int64)v1 + 40,
    v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v4;
}
