/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18003FFEC
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18003FC40 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017AAB0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18005F614 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18005F78C (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B08E8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x180417224 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180417448 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x1804184A0 (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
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
  unsigned __int64 v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // r9d
  UINT32 v18; // edx
  HRESULT v19; // eax
  int v20; // edx
  __int64 v21; // r8
  bool v22; // al
  HRESULT v23; // eax
  int v24; // edx
  __int64 v25; // r8
  bool v26; // al
  HRESULT v27; // eax
  int v28; // edx
  __int64 v29; // r8
  bool v30; // al
  int v31; // edx
  CallerIdentity *v32; // rsi
  unsigned __int64 v33; // rax
  unsigned int v34; // r8d
  Microsoft::WRL::Details *v35; // rcx
  unsigned int v36; // eax
  UINT32 v37; // edx
  HRESULT v38; // eax
  int v39; // edx
  __int64 v40; // r8
  int v41; // edi
  HWND v42; // rdx
  bool *v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  unsigned __int16 **v50; // r8
  HWND v51; // rdx
  const unsigned __int16 *v52; // rdx
  char v53; // [rsp+28h] [rbp-79h] BYREF
  char v54; // [rsp+29h] [rbp-78h] BYREF
  char v55; // [rsp+2Ah] [rbp-77h] BYREF
  unsigned __int16 v56; // [rsp+2Bh] [rbp-76h] BYREF
  __int64 v57; // [rsp+30h] [rbp-71h] BYREF
  __int64 v58; // [rsp+38h] [rbp-69h] BYREF
  __int64 v59; // [rsp+40h] [rbp-61h] BYREF
  int v60; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v61; // [rsp+4Ch] [rbp-55h] BYREF
  char v62[8]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v63; // [rsp+58h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-41h] BYREF
  HSTRING string; // [rsp+78h] [rbp-29h] BYREF
  HSTRING_HEADER v66; // [rsp+80h] [rbp-21h] BYREF
  HSTRING v67; // [rsp+98h] [rbp-9h] BYREF
  char v68[24]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v69; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v63 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v57 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *, enum PositionerPropertySetHelpers::ActivationPropertyFlags *))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v57,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    v59 = v57;
    if ( v57 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
    string = 0LL;
    v8 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
      __debugbreak();
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v59, string, v10, &v60) >= 0;
    string = 0LL;
    if ( v11 && (v60 & 0x1000000) != 0 )
      v7 = 1;
    v54 = 0;
    string = 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( aShellshouldlau[v13] );
    v14 = -1;
    if ( v13 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException(
        v13 > 0xFFFFFFFF ? (Microsoft::WRL::Details *)0x80070216LL : 0,
        v12,
        0xFFFFFFFF);
      __debugbreak();
    }
    v15 = v13;
    v16 = v13 + 1;
    v17 = -1;
    if ( v15 + 1 >= v15 )
      v17 = v15 + 1;
    if ( v16 < v15 )
    {
      Microsoft::WRL::Details::RaiseException(v16 < v15 ? (Microsoft::WRL::Details *)0x80070216LL : 0, v12, v15);
    }
    else
    {
      v18 = v17 - 1;
      if ( v15 < v17 )
        v18 = v15;
      v19 = WindowsCreateStringReference((PCWSTR)L"ShellShouldLaunchAppMinimized", v18, &hstringHeader, &string);
      if ( v19 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, v21);
        __debugbreak();
      }
      v22 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v59, string, v21, &v54) >= 0;
      string = 0LL;
      if ( v22 && v54 )
        v7 |= 0x10u;
      v55 = 0;
      string = 0LL;
      v23 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
      if ( v23 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23, v24, v25);
        __debugbreak();
      }
      v26 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v59, string, v25, &v55) >= 0;
      string = 0LL;
      if ( v26 && v55 )
        v7 |= 4u;
      v53 = 0;
      string = 0LL;
      v27 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
      if ( v27 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27, v28, v29);
        goto LABEL_65;
      }
      v30 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v59, string, v29, &v53) >= 0;
      string = 0LL;
      if ( v30 )
      {
        if ( v53 )
          v7 |= 8u;
      }
      else
      {
        v53 = 0;
      }
      v32 = 0LL;
      v58 = v57;
      if ( v57 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
      v67 = 0LL;
      v33 = -1LL;
      do
        ++v33;
      while ( aViewsizeprefer_0[v33] );
      v34 = -1;
      if ( v33 <= 0xFFFFFFFF )
        v34 = v33;
      v35 = v33 > 0xFFFFFFFF ? (Microsoft::WRL::Details *)0x80070216LL : 0LL;
      if ( v33 <= 0xFFFFFFFF )
      {
        v36 = v34 + 1;
        if ( v34 + 1 >= v34 )
          v14 = v34 + 1;
        if ( v36 < v34 )
        {
          Microsoft::WRL::Details::RaiseException(v36 < v34 ? (Microsoft::WRL::Details *)0x80070216LL : 0, v31, v34);
          JUMPOUT(0x1800403BFLL);
        }
        v37 = v14 - 1;
        if ( v34 < v14 )
          v37 = v34;
        v38 = WindowsCreateStringReference((PCWSTR)L"ViewSizePreferences.SourceViewSizePreference", v37, &v66, &v67);
        if ( v38 >= 0 )
        {
          v41 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v58, v67, v40, v62);
          v67 = 0LL;
          if ( v41 >= 0
            && (v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v68, off_1804621A8),
                v41 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                        &v58,
                        *(_QWORD *)(v48 + 24),
                        v49,
                        &v61),
                v69 = 0LL,
                v41 >= 0) )
          {
            v32 = (CallerIdentity *)v61;
            v47 = v58;
            if ( v58 )
            {
              v58 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
            }
            v41 = 0;
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v58);
          }
          if ( v41 >= 0 && (CallerIdentity::CheckCapabilityFromWindow(v32, v42, &v56, v43) < 0 || !(_BYTE)v56) )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            if ( !v53 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
              if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v32, (HWND)&hstringHeader, v50) >= 0
                && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v32, v51) < 0
                && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                          (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                          v52) < 0 )
              {
                v7 |= 2u;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
          }
          LODWORD(a3->__vftable) = v7;
          v6 = 0;
          v44 = v59;
          if ( v59 )
          {
            v59 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
          }
          goto LABEL_44;
        }
LABEL_65:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38, v39, v40);
        __debugbreak();
      }
    }
    Microsoft::WRL::Details::RaiseException(v35, v31, v34);
    __debugbreak();
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (__int64)"shell\\inc\\positionerpropertysethelpers.h",
    (const char *)(unsigned int)v5);
LABEL_44:
  v45 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  return v6;
}
