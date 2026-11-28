/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1803036D8
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803017DC (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x180019E94 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800561DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180128BF8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x1801FC294 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x180259DC8 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // r8d
  HSTRING v17; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  int v28[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v32; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+88h] [rbp-80h]
  _BYTE v36[24]; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v37; // [rsp+A8h] [rbp-60h]
  _BYTE v38[24]; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING v39; // [rsp+C8h] [rbp-40h]
  _BYTE v40[24]; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING v41; // [rsp+E8h] [rbp-20h]
  _BYTE v42[24]; // [rsp+F0h] [rbp-18h] BYREF
  HSTRING v43; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v31[1] = -2LL;
  *a2 = 0LL;
  v30 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v35,
         &v30);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v28 = v30;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v28);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v42, (const WCHAR **)off_180492EC0, v6);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v32,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
           v43,
           v7);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_27:
      v33 = 0LL;
      v43 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v28);
      goto LABEL_28;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v40, (const WCHAR **)off_180492ED0, v9);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49), v31);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 324LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_26:
      v41 = 0LL;
      goto LABEL_27;
    }
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
            v41,
            v11);
    v5 = v10;
    if ( v10 < 0 )
    {
      v12 = 325LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v38, (const WCHAR **)off_180492EE0, v13);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
            v39,
            v14,
            *((_DWORD *)this + 59));
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x149,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_25:
      v39 = 0LL;
      goto LABEL_26;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v36, (const WCHAR **)off_180492EC8, v16);
    v17 = v37;
    CurrentProcessId = GetCurrentProcessId();
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
            v17,
            v19,
            CurrentProcessId);
    v5 = v20;
    if ( v20 < 0 )
    {
      v22 = 333LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_24:
      v37 = 0LL;
      goto LABEL_25;
    }
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)off_180492ED8,
            v21);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
            *(HSTRING *)(v23 + 24),
            v24);
    v5 = v20;
    if ( v20 < 0 )
    {
      v22 = 335LL;
      goto LABEL_16;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v25 = RoCreatePropertySetSerializer(&v29);
    v5 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v29 + 48LL))(
              v29,
              v30,
              a2);
      v5 = v25;
      if ( v25 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v26 = 340LL;
    }
    else
    {
      v26 = 338LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v25);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x138,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v30);
  return v5;
}
