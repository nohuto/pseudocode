/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007E1F8
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18019AA30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18004CA24 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18004CB9C (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180431D74 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x180432CDC (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        IApplicationView *propertySetUnk,
        IUnknown *activationFlags,
        PositionerPropertySetHelpers::ActivationPropertyFlags *__formal,
        PositionerPropertySetHelpers::ViewSizePreferences *a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  PositionerPropertySetHelpers::ActivationPropertyFlags v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT (__fastcall *v10)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  bool v11; // al
  unsigned int v12; // edx
  unsigned __int64 v13; // rax
  unsigned int v14; // edx
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT (__fastcall *v17)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  bool v18; // al
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT (__fastcall *v21)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  bool v22; // al
  HRESULT v23; // eax
  unsigned int v24; // edx
  HRESULT (__fastcall *v25)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  bool v26; // al
  unsigned int v27; // edx
  HWND__ *v28; // rsi
  unsigned __int64 v29; // rax
  HRESULT v30; // eax
  unsigned int v31; // edx
  HRESULT (__fastcall *v32)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  int v33; // edi
  Microsoft::WRL::Details::Dummy v34; // r8
  const wchar_t *v35; // rdx
  Windows::Foundation::Collections::IPropertySet *v36; // rcx
  Windows::Foundation::Collections::IPropertySet *v37; // rcx
  Windows::Foundation::Collections::IPropertySet *ptr; // rcx
  __int64 v40; // rax
  HRESULT (__fastcall *v41)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-69h] BYREF
  Windows::Foundation::Collections::IPropertySet *v43; // [rsp+30h] [rbp-61h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+38h] [rbp-59h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper appActivationOptions; // [rsp+40h] [rbp-51h] BYREF
  HSTRING__ *name; // [rsp+48h] [rbp-49h] BYREF
  HSTRING__ *v47; // [rsp+50h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+58h] [rbp-39h] BYREF
  __int64 v49; // [rsp+70h] [rbp-21h]
  HSTRING string; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  HSTRING v52; // [rsp+98h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v53; // [rsp+A0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  appId._pszStringData = (wchar_t *)-2LL;
  *__formal = None;
  if ( !activationFlags )
    return 0LL;
  v43 = 0LL;
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, Windows::Foundation::Collections::IPropertySet **, PositionerPropertySetHelpers::ViewSizePreferences *))activationFlags->QueryInterface)(
         activationFlags,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v43,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = None;
    appActivationOptions.m_propSet.ptr_ = v43;
    if ( v43 )
      v43->AddRef(v43);
    string = 0LL;
    v8 = WindowsCreateStringReference(
           L"AAMShim.ActivateOptionsInternal",
           0x1Fu,
           (HSTRING_HEADER *)&appId._cchStringData,
           &string);
    if ( v8 < 0 )
    {
      Microsoft::WRL::Details::RaiseException(v8, v9);
      __debugbreak();
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                 &appActivationOptions,
                 string,
                 v10,
                 &name) >= 0;
    string = 0LL;
    if ( v11 && ((unsigned int)name & 0x1000000) != 0 )
      v7 = SuppressExceptions;
    BYTE1(propertySet.ptr_) = 0;
    string = 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( c_ShellShouldLaunchAppMinimizedPropertyKey[v13] );
    if ( v13 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException(0x80070216, v12);
      __debugbreak();
    }
    v14 = v13 + 1;
    if ( (int)v13 + 1 >= (unsigned int)v13 )
    {
      v15 = WindowsCreateStringReference(
              c_ShellShouldLaunchAppMinimizedPropertyKey,
              v13,
              (HSTRING_HEADER *)&appId._cchStringData,
              &string);
      if ( v15 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v15, v16);
        __debugbreak();
      }
      v18 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   &appActivationOptions,
                   string,
                   v17,
                   (unsigned __int8 *)&propertySet.ptr_ + 1) >= 0;
      string = 0LL;
      if ( v18 && BYTE1(propertySet.ptr_) )
        v7 |= 0x10u;
      BYTE2(propertySet.ptr_) = 0;
      string = 0LL;
      v19 = WindowsCreateStringReference(
              L"ApplicationMultiviewActivationPolicy",
              0x24u,
              (HSTRING_HEADER *)&appId._cchStringData,
              &string);
      if ( v19 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v19, v20);
        __debugbreak();
      }
      v22 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   &appActivationOptions,
                   string,
                   v21,
                   (unsigned __int8 *)&propertySet.ptr_ + 2) >= 0;
      string = 0LL;
      if ( v22 && BYTE2(propertySet.ptr_) )
        v7 |= 4u;
      LOBYTE(propertySet.ptr_) = 0;
      string = 0LL;
      v23 = WindowsCreateStringReference(
              L"AppActivationResponse",
              0x15u,
              (HSTRING_HEADER *)&appId._cchStringData,
              &string);
      if ( v23 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v23, v24);
        goto LABEL_50;
      }
      v26 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   &appActivationOptions,
                   string,
                   v25,
                   (unsigned __int8 *)&propertySet) >= 0;
      string = 0LL;
      if ( v26 )
      {
        if ( LOBYTE(propertySet.ptr_) )
          v7 |= 8u;
      }
      else
      {
        LOBYTE(propertySet.ptr_) = 0;
      }
      v28 = 0LL;
      propertySetHelper.m_propSet.ptr_ = v43;
      if ( v43 )
        v43->AddRef(v43);
      v52 = 0LL;
      v29 = -1LL;
      do
        ++v29;
      while ( VSP_SOURCE_VIEW_SIZE_PREFERENCE[v29] );
      if ( v29 <= 0xFFFFFFFF )
      {
        if ( (int)v29 + 1 < (unsigned int)v29 )
        {
          Microsoft::WRL::Details::RaiseException(0x80070216, v29 + 1);
          __debugbreak();
        }
        v30 = WindowsCreateStringReference(VSP_SOURCE_VIEW_SIZE_PREFERENCE, v29, &hstringHeader, &v52);
        if ( v30 >= 0 )
        {
          v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  &propertySetHelper,
                  v52,
                  v32,
                  &v47);
          v52 = 0LL;
          if ( v33 >= 0
            && (Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v53,
                  (const wchar_t **)&VSP_SOURCE_WINDOW,
                  v34),
                v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                        &propertySetHelper,
                        *(HSTRING__ **)(v40 + 24),
                        v41,
                        (HSTRING__ **)((char *)&name + 4)),
                v53.hstr_ = 0LL,
                v33 >= 0) )
          {
            v28 = (HWND__ *)HIDWORD(name);
            ptr = propertySetHelper.m_propSet.ptr_;
            if ( propertySetHelper.m_propSet.ptr_ )
            {
              propertySetHelper.m_propSet.ptr_ = 0LL;
              ptr->Release(ptr);
            }
            v33 = 0;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
          }
          if ( v33 >= 0
            && (CallerIdentity::CheckCapabilityFromWindow(v28, v35, (bool *)&propertySet.ptr_ + 3) < 0
             || !BYTE3(propertySet.ptr_)) )
          {
            appId._cchStringData = 0LL;
            appId._cchStringDataCapacity = 0LL;
            v49 = 0LL;
            if ( !LOBYTE(propertySet.ptr_) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
              appId._cchStringDataCapacity = -1LL;
              v49 = -1LL;
              if ( CallerIdentity::GetImmersiveAppIdFromWindow(v28, (wchar_t **)&appId._cchStringData) >= 0
                && CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v28) < 0
                && CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground((const wchar_t *)appId._cchStringData) < 0 )
              {
                v7 |= 2u;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
          }
          *__formal = v7;
          v6 = 0;
          v36 = appActivationOptions.m_propSet.ptr_;
          if ( appActivationOptions.m_propSet.ptr_ )
          {
            appActivationOptions.m_propSet.ptr_ = 0LL;
            v36->Release(v36);
          }
          goto LABEL_34;
        }
LABEL_50:
        Microsoft::WRL::Details::RaiseException(v30, v31);
        __debugbreak();
      }
      Microsoft::WRL::Details::RaiseException(0x80070216, v27);
    }
    Microsoft::WRL::Details::RaiseException(0x80070216, v14);
    __debugbreak();
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x45u, "shell\\inc\\positionerpropertysethelpers.h", v5);
LABEL_34:
  v37 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    v37->Release(v37);
  }
  return v6;
}
