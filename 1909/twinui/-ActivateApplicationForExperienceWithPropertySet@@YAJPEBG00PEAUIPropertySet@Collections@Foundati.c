/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180222F4C
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180226E08 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D2150 (std--_Func_impl_std--_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std_ea_1802D2150.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18044A134 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003FDB0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x1800407CC (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x1802229C4 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        char *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  int v9; // eax
  unsigned int v10; // r8d
  unsigned __int16 *v11; // rcx
  unsigned int v12; // r8d
  int v13; // edx
  APTTYPE v14; // ecx
  int v15; // eax
  int v16; // ebx
  void *v18; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-81h] BYREF
  __int64 v20; // [rsp+30h] [rbp-79h]
  __int64 v21; // [rsp+38h] [rbp-71h]
  const WCHAR *v22; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v23; // [rsp+48h] [rbp-61h]
  void *v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h]
  const WCHAR *v26; // [rsp+60h] [rbp-49h] BYREF
  __int64 v27; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v29[24]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v30; // [rsp+98h] [rbp-11h]
  _BYTE v31[24]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v28[1] = -2LL;
  v22 = a2;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v9 = ParseAppUserModelId(a1, 0LL, &v19);
  v11 = (unsigned __int16 *)a1;
  if ( v9 >= 0 )
    v11 = v19;
  v26 = (const WCHAR *)v11;
  v18 = 0LL;
  v28[0] = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v31, &v26, v10) + 24);
  v27 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v29, &v22, v12) + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v22 = (const WCHAR *)&v27;
  v23 = (const WCHAR *)v28;
  v15 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
          v14,
          v13,
          &v18,
          (__int64)&v22);
  v16 = v15;
  v30 = 0LL;
  v32 = 0LL;
  if ( v15 >= 0 )
  {
    v22 = (const WCHAR *)a1;
    v23 = L"Windows.Launch";
    v24 = v18;
    v25 = a6;
    v16 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(a3, a4, a5, (__int64)&v22);
    if ( v16 >= 0 )
      v16 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v16;
}
