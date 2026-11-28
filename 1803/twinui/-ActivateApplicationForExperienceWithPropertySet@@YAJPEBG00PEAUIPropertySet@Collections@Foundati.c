/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1801B3450
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801B62F4 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802483C0 (std--_Func_impl_std--_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std_ea_1802483C0.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1803E5A2C (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800351D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x1800BAAA0 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEvent_ea_1800BAAA0.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1801B35EC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v9; // eax
  unsigned __int16 *v10; // rcx
  int v11; // edx
  APTTYPE v12; // ecx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  void *v17; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-81h] BYREF
  __int64 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  const WCHAR *v21[2]; // [rsp+60h] [rbp-69h] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp-59h] BYREF
  __int64 v23; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v25[24]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-21h]
  _BYTE v27[24]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v24[1] = -2LL;
  v21[0] = a2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v9 = ParseAppUserModelId(a1, 0LL, &v18);
  v10 = (unsigned __int16 *)a1;
  if ( v9 >= 0 )
    v10 = v18;
  v22 = (const WCHAR *)v10;
  v17 = 0LL;
  v24[0] = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v27, &v22) + 24);
  v23 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v25, v21) + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v21[0] = (const WCHAR *)&v23;
  v21[1] = (const WCHAR *)v24;
  v13 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___(
          v12,
          v11,
          &v17,
          (__int64)v21);
  v14 = v13;
  v26 = 0LL;
  v28 = 0LL;
  if ( v13 < 0 )
  {
    v15 = 191LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_8;
  }
  v13 = ActivateApplicationForExperienceWithPropertySet(a1, L"Windows.Launch", v17, a3, a4, a5, a6);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 200LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return v14;
}
