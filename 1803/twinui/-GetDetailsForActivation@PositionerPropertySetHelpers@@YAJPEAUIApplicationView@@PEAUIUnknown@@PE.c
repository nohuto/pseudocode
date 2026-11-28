/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18003BD24
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180021750 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180129800 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18003BB34 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18003BBB0 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x18003C224 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x1803CB71C (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1803CB904 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x1803CC7F0 (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ebx
  __int64 v9; // r8
  bool v10; // al
  __int64 v11; // rax
  __int64 v12; // r8
  bool v13; // al
  __int64 v14; // r8
  bool v15; // al
  __int64 v16; // r8
  bool v17; // al
  HWND *v18; // r9
  HWND v19; // rdx
  bool *v20; // r9
  unsigned __int16 **v22; // r8
  HWND v23; // rdx
  const unsigned __int16 *v24; // rdx
  char v25; // [rsp+20h] [rbp-60h] BYREF
  char v26; // [rsp+21h] [rbp-5Fh] BYREF
  char v27; // [rsp+22h] [rbp-5Eh] BYREF
  unsigned __int16 v28; // [rsp+23h] [rbp-5Dh] BYREF
  ViewSizePreferenceHelpers *v29; // [rsp+28h] [rbp-58h] BYREF
  ViewSizePreferenceHelpers *v30; // [rsp+30h] [rbp-50h] BYREF
  int v31; // [rsp+38h] [rbp-48h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v34; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v36; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v34 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v6 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v30);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"shell\\inc\\positionerpropertysethelpers.h",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v8 = 0;
    v29 = v30;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"AAMShim.ActivateOptionsInternal",
      0x20u,
      0x1Fu);
    v10 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v29, (__int64)v36, v9, &v31) >= 0;
    v36 = 0LL;
    if ( v10 )
      v8 = (v31 & 0x1000000) != 0;
    v26 = 0;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1803FB188);
    v13 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
                 *(HSTRING *)(v11 + 24),
                 v12,
                 &v26) >= 0;
    v36 = 0LL;
    if ( v13 && v26 )
      v8 |= 0x10u;
    v27 = 0;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ApplicationMultiviewActivationPolicy",
      0x25u,
      0x24u);
    v15 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
                 v36,
                 v14,
                 &v27) >= 0;
    v36 = 0LL;
    if ( v15 && v27 )
      v8 |= 4u;
    v25 = 0;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AppActivationResponse", 0x16u, 0x15u);
    v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
                 v36,
                 v16,
                 &v25) >= 0;
    v36 = 0LL;
    if ( v17 )
    {
      if ( v25 )
        v8 |= 8u;
    }
    else
    {
      v25 = 0;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v30,
                (struct Windows::Foundation::Collections::IPropertySet *)v33,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&hWnd,
                v18) >= 0
      && (CallerIdentity::CheckCapabilityFromWindow((CallerIdentity *)hWnd, v19, &v28, v20) < 0 || !(_BYTE)v28) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      if ( !v25 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&hstringHeader, v22) >= 0
          && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(
                    (CallerIdentity::ApiPolicyChecker *)hWnd,
                    v23) < 0
          && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                    (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                    v24) < 0 )
        {
          v8 |= 2u;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
    }
    LODWORD(a3->__vftable) = v8;
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  return v7;
}
