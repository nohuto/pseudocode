/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18002F09C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18002E120 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180199310 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180032564 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180090A34 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180090BAC (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800CBD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180437084 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804372A8 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x180437FEC (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  HRESULT v8; // eax
  int v9; // edx
  __int64 v10; // r8
  bool v11; // al
  int v12; // edx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rax
  int v15; // edx
  HRESULT v16; // eax
  int v17; // edx
  __int64 v18; // r8
  bool v19; // al
  HRESULT v20; // eax
  int v21; // edx
  __int64 v22; // r8
  bool v23; // al
  HRESULT v24; // eax
  int v25; // edx
  __int64 v26; // r8
  bool v27; // al
  int v28; // edx
  unsigned int v29; // r8d
  CallerIdentity *v30; // rsi
  unsigned __int64 v31; // rax
  HRESULT v32; // eax
  int v33; // edx
  __int64 v34; // r8
  int v35; // edi
  HWND v36; // rdx
  bool *v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r8
  unsigned __int16 **v44; // r8
  HWND v45; // rdx
  const unsigned __int16 *v46; // rdx
  int v47; // [rsp+28h] [rbp-69h] BYREF
  __int64 v48; // [rsp+30h] [rbp-61h] BYREF
  __int64 v49; // [rsp+38h] [rbp-59h] BYREF
  __int64 v50; // [rsp+40h] [rbp-51h] BYREF
  int v51; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v52; // [rsp+4Ch] [rbp-45h] BYREF
  char v53[8]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v54; // [rsp+58h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-31h] BYREF
  HSTRING string; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER v57; // [rsp+80h] [rbp-11h] BYREF
  HSTRING v58; // [rsp+98h] [rbp+7h] BYREF
  char v59[24]; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v60; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v54 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v48 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *, enum PositionerPropertySetHelpers::ActivationPropertyFlags *))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v48,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    v50 = v48;
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
    string = 0LL;
    v8 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
      __debugbreak();
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v50, string, v10, &v51) >= 0;
    string = 0LL;
    if ( v11 && (v51 & 0x1000000) != 0 )
      v7 = 1;
    BYTE1(v47) = 0;
    string = 0LL;
    v14 = -1LL;
    do
      ++v14;
    while ( aShellshouldlau[v14] );
    if ( v14 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v12, v13);
      __debugbreak();
    }
    v15 = v14 + 1;
    if ( (int)v14 + 1 >= (unsigned int)v14 )
    {
      v16 = WindowsCreateStringReference((PCWSTR)L"ShellShouldLaunchAppMinimized", v14, &hstringHeader, &string);
      if ( v16 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
        __debugbreak();
      }
      v19 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   &v50,
                   string,
                   v18,
                   (char *)&v47 + 1) >= 0;
      string = 0LL;
      if ( v19 && BYTE1(v47) )
        v7 |= 0x10u;
      BYTE2(v47) = 0;
      string = 0LL;
      v20 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
      if ( v20 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20, v21, v22);
        __debugbreak();
      }
      v23 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                   &v50,
                   string,
                   v22,
                   (char *)&v47 + 2) >= 0;
      string = 0LL;
      if ( v23 && BYTE2(v47) )
        v7 |= 4u;
      LOBYTE(v47) = 0;
      string = 0LL;
      v24 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
      if ( v24 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24, v25, v26);
        goto LABEL_50;
      }
      v27 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v50, string, v26, &v47) >= 0;
      string = 0LL;
      if ( v27 )
      {
        if ( (_BYTE)v47 )
          v7 |= 8u;
      }
      else
      {
        LOBYTE(v47) = 0;
      }
      v30 = 0LL;
      v49 = v48;
      if ( v48 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
      v58 = 0LL;
      v31 = -1LL;
      do
        ++v31;
      while ( aViewsizeprefer[v31] );
      if ( v31 <= 0xFFFFFFFF )
      {
        if ( (int)v31 + 1 < (unsigned int)v31 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v31 + 1, v29);
          __debugbreak();
        }
        v32 = WindowsCreateStringReference((PCWSTR)L"ViewSizePreferences.SourceViewSizePreference", v31, &v57, &v58);
        if ( v32 >= 0 )
        {
          v35 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v49, v58, v34, v53);
          v58 = 0LL;
          if ( v35 >= 0
            && (v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v59, off_18047E6A8),
                v35 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                        &v49,
                        *(_QWORD *)(v42 + 24),
                        v43,
                        &v52),
                v60 = 0LL,
                v35 >= 0) )
          {
            v30 = (CallerIdentity *)v52;
            v41 = v49;
            if ( v49 )
            {
              v49 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
            }
            v35 = 0;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
          }
          if ( v35 >= 0
            && (CallerIdentity::CheckCapabilityFromWindow(v30, v36, (const unsigned __int16 *)((char *)&v47 + 3), v37) < 0
             || !HIBYTE(v47)) )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            if ( !(_BYTE)v47 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
              if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v30, (HWND)&hstringHeader, v44) >= 0
                && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v30, v45) < 0
                && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                          (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                          v46) < 0 )
              {
                v7 |= 2u;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
          }
          LODWORD(a3->__vftable) = v7;
          v6 = 0;
          v38 = v50;
          if ( v50 )
          {
            v50 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          goto LABEL_34;
        }
LABEL_50:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v32, v33, v34);
        __debugbreak();
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v28, v29);
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v15, v13);
    __debugbreak();
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (unsigned int)"shell\\inc\\positionerpropertysethelpers.h",
    (const char *)(unsigned int)v5,
    v47);
LABEL_34:
  v39 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  return v6;
}
