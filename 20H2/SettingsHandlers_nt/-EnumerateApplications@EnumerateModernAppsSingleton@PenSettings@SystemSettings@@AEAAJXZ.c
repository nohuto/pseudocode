/*
 * XREFs of ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x180161294
 * Callers:
 *     ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x180161260 (-DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18003230C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18005216C (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180160B00 (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r14
  int ActivationFactory; // eax
  int v3; // edi
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  HSTRING v9; // rdi
  struct Windows::Internal::StateRepository::IApplication *v10; // rcx
  int v11; // eax
  const char *v12; // r9
  struct Windows::Internal::StateRepository::IApplication *v13; // rcx
  unsigned int v14; // esi
  int v15; // eax
  struct SystemSettings::PenSettings::PenLaunchableAppInfo *v16; // r9
  int AppInfo; // eax
  void **v18; // rax
  SystemSettings::PenSettings *v19; // rcx
  struct Windows::Internal::StateRepository::IApplication *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h] BYREF
  SystemSettings::PenSettings *v26; // [rsp+38h] [rbp-D0h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v27; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v29[4]; // [rsp+50h] [rbp-B8h] BYREF
  void *v30[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h]
  unsigned __int64 v32; // [rsp+88h] [rbp-80h]
  void *v33[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v35; // [rsp+A8h] [rbp-60h]
  char v36; // [rsp+B0h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING string; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v29[1] = (_BYTE *)-2LL;
  v1 = this;
  v29[0] = this;
  v24 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.Application",
         0x2Cu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(
                        hstringHeader.Reserved.Reserved1,
                        &GUID_d81e96f1_a89c_417e_9335_59531026309d,
                        &v24);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_5:
    v4 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v3;
  }
  v25 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 320LL))(v24, 0LL, &v25);
  if ( v3 < 0 )
  {
    v6 = 98LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v3);
LABEL_11:
    v7 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v28);
  if ( v3 < 0 )
  {
    v6 = 100LL;
    goto LABEL_10;
  }
  v27 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.ApplicationResourceResolver",
         0x3Cu,
         &hstringHeader,
         &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    JUMPOUT(0x18016174CLL);
  }
  v9 = string;
  v10 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = RoGetActivationFactory(v9, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v27);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v11);
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_11;
  }
  v14 = 0;
  try
  {
    while ( v14 < v28 )
    {
      v26 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::PenSettings **))(*(_QWORD *)v25 + 48LL))(
              v25,
              v14,
              &v26);
      if ( v15 >= 0 )
      {
        v32 = 7LL;
        v31 = 0LL;
        LOWORD(v30[0]) = 0;
        v35 = 7LL;
        v34 = 0LL;
        LOWORD(v33[0]) = 0;
        v36 = 0;
        AppInfo = SystemSettings::PenSettings::GetAppInfo(v26, v27, v30, v16);
        if ( AppInfo >= 0 )
        {
          if ( v36 )
          {
            AcquireSRWLockExclusive(v1 + 28);
            v29[2] = &v1[28];
            v18 = (void **)std::map<std::wstring,std::wstring>::operator[](&v1[26].Ptr, (__int64)v30);
            if ( v18 != v33 )
              std::wstring::assign(v18, v33, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v1 != (RTL_SRWLOCK *)-224LL )
              ReleaseSRWLockExclusive(v1 + 28);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x74,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)AppInfo);
        }
        if ( v35 >= 8 )
          operator delete(v33[0]);
        LOWORD(v33[0]) = 0;
        v34 = 0LL;
        v35 = 7LL;
        if ( v32 >= 8 )
          operator delete(v30[0]);
        LOWORD(v30[0]) = 0;
        v31 = 0LL;
        v32 = 7LL;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v15);
      }
      v19 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(SystemSettings::PenSettings *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      ++v14;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      v12);
    v1 = (RTL_SRWLOCK *)v29[0];
  }
  v23 = 1;
  v29[0] = &v23;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&v1[5],
    v29);
  v20 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 0LL;
}
