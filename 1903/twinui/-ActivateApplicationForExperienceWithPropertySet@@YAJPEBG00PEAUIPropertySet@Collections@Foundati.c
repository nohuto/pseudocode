/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802242FC
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180226AB8 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802D3170 (std--_Func_impl_std--_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std_ea_1802D3170.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18044AAA4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180065AA4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        wchar_t *appUserModelId,
        HSTRING__ **arguments,
        const wchar_t *experienceId,
        IApplicationActivationManagerPriv *inputPropertySet,
        ActivateApplicationForExperienceOptions options,
        unsigned int *pPID)
{
  int v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  wchar_t *pszStringData; // rcx
  __int64 v12; // rax
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  HRESULT v15; // edx
  _APTTYPE v16; // ecx
  HRESULT v17; // eax
  int v18; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> activatedEventArgs; // [rsp+20h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > tileIdParsed; // [rsp+28h] [rbp-81h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_999dc00085dcb4e97168c8687495f75d> strRef; // [rsp+40h] [rbp-69h] BYREF
  Windows::ApplicationModel::Activation::IActivatedEventArgs *ptr; // [rsp+50h] [rbp-59h]
  unsigned int *v24; // [rsp+58h] [rbp-51h]
  const wchar_t *tileId; // [rsp+60h] [rbp-49h] BYREF
  __int64 v26; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+80h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v29; // [rsp+A0h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+4Fh]

  v27[1] = -2LL;
  strRef.tParam1 = arguments;
  memset(&tileIdParsed, 0, sizeof(tileIdParsed));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  tileIdParsed._cchStringData = -1LL;
  tileIdParsed._cchStringDataCapacity = -1LL;
  v9 = ParseAppUserModelId(appUserModelId, 0LL, &tileIdParsed._pszStringData);
  pszStringData = appUserModelId;
  if ( v9 >= 0 )
    pszStringData = tileIdParsed._pszStringData;
  tileId = pszStringData;
  activatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &tileId, v10);
  v27[0] = *(_QWORD *)(v12 + 24);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const wchar_t **)&strRef, v13);
  v26 = *(_QWORD *)(v14 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activatedEventArgs);
  strRef.tParam1 = (HSTRING__ **)&v26;
  strRef.tParam2 = (HSTRING__ **)v27;
  v17 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
          v16,
          v15,
          &activatedEventArgs.ptr_,
          &strRef);
  v18 = v17;
  v28.hstr_ = 0LL;
  v29.hstr_ = 0LL;
  if ( v17 >= 0 )
  {
    strRef.tParam1 = (HSTRING__ **)appUserModelId;
    strRef.tParam2 = (HSTRING__ **)L"Windows.Launch";
    ptr = activatedEventArgs.ptr_;
    v24 = pPID;
    v18 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(
            experienceId,
            inputPropertySet,
            options,
            (IApplicationActivationManagerPriv *)&strRef);
    if ( v18 >= 0 )
      v18 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCAu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activatedEventArgs);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  return (unsigned int)v18;
}
