/*
 * XREFs of ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180153494
 * Callers:
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D2D0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D5D0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001C308 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18008FB5C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A5AC8 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1800A6664 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A66B8 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     ??$?0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x1800A681C (--$-0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1800A6E78 (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AF608 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180151824 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_9c18203234107a5c0baa162ee5bcbecf___ @ 0x180152614 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Wi_ea_180152614.c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::__lambda_9c18203234107a5c0baa162ee5bcbecf_ @ 0x1801550EC (_lambda_9c18203234107a5c0baa162ee5bcbecf_--__lambda_9c18203234107a5c0baa162ee5bcbecf_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18015ED44 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x18015FB98 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180160BC0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041C60C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=26
__int64 *__fastcall CBrokeredLauncher::_LaunchUriAsync<enum Windows::System::LaunchUriStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        IUnknown *a4)
{
  void **v8; // rax
  __int64 v9; // rdx
  void *v10; // rdx
  enum WELL_KNOWN_SID_TYPE v11; // ecx
  void **v12; // r9
  unsigned __int16 *v13; // rbx
  int v14; // eax
  int Lpcwstr; // eax
  int CallingProcessHandle; // eax
  int v17; // ecx
  const WCHAR *v18; // rax
  int CallingProcessId; // eax
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ebx
  __int64 v23; // rcx
  WCHAR *v24; // rcx
  bool v26[8]; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR pszStr1; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp-70h] BYREF
  void *v31; // [rsp+98h] [rbp-68h] BYREF
  int v32; // [rsp+A0h] [rbp-60h]
  _DWORD v33[3]; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int16 *v34; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v36; // [rsp+C0h] [rbp-40h] BYREF
  int v37; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+CCh] [rbp-34h]
  __int64 v39; // [rsp+D8h] [rbp-28h] BYREF
  int v40; // [rsp+E0h] [rbp-20h]
  __int128 v41; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  volatile signed __int32 *v44[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v45[40]; // [rsp+250h] [rbp+150h] BYREF
  int v46[100]; // [rsp+390h] [rbp+290h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  v42 = -2LL;
  v43 = a1;
  v32 = 0;
  v8 = TelemetryCorrelationVectorServiceProvider::Increment(&pv, a4);
  LauncherDesktopProvider::LaunchUri::LaunchUri((__int64)v44, v9, (const CHAR *)*v8);
  if ( pv )
    CoTaskMemFree(pv);
  *(_QWORD *)&v33[1] = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)v33,
    (unsigned __int16 **)&v33[1],
    &v31,
    &v34,
    v26);
  v26[4] = CBrokeredLauncher::IsCallingProcessLowIL();
  v26[1] = !v26[0] || CheckAndGetCapability(v11, v10, &v27, v12) >= 0 && v27;
  v13 = v34;
  if ( v26[0] && !CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
  {
    pv = v13;
    LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
      (__int64)v44,
      (LPCWSTR *)&pv);
    if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
    {
      OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&_ImageBase, 0x2D00u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x419,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x8000000ELL);
      __debugbreak();
    }
  }
  v26[2] = 0;
  v26[3] = 0;
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, &string);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x424,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, &pszStr1);
  if ( Lpcwstr < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x426,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)Lpcwstr);
  hObject = 0LL;
  if ( !StrCmpICW(pszStr1, (LPCWSTR)L"http") || !StrCmpICW(pszStr1, L"https") )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      0LL);
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
    v17 = 0;
    if ( CallingProcessHandle < 0 )
      v17 = CallingProcessHandle;
    if ( v17 >= 0 )
    {
      if ( (int)AssocShouldProcessUseAppToAppLaunching(hObject, &v27) >= 0 && v27 )
        v26[2] = 1;
      else
        wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsageToService();
    }
  }
  pv = *(LPVOID *)&v33[1];
  *(_QWORD *)&v33[1] = 0LL;
  v36 = v13;
  v34 = 0LL;
  v18 = (const WCHAR *)v31;
  v31 = 0LL;
  pszStr1 = v18;
  v39 = 0LL;
  v40 = 7;
  v41 = 0LL;
  v27 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, (DWORD *)&v27);
  if ( CallingProcessId < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x439,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessId);
    __debugbreak();
  }
  LauncherDesktopProvider::LaunchUri::Split((__int64)v44, (struct wil::details::IFailureCallback *)v45);
  *a1 = 0LL;
  v32 = 1;
  v20 = lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_(
          (__int64)v46,
          &v27,
          &pv,
          &v36,
          (__int64 *)&pszStr1,
          v33,
          &v26[1],
          (struct Windows::Internal::AsyncWindowOperation *)&v39,
          v26,
          &v26[4],
          &v26[2],
          &v26[3],
          v45);
  v37 = 1;
  v38 = 128LL;
  v22 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_9c18203234107a5c0baa162ee5bcbecf___(
          (__int64)&v37,
          a1,
          v21,
          a2,
          a3,
          (__int64)a4,
          v20);
  lambda_9c18203234107a5c0baa162ee5bcbecf_::__lambda_9c18203234107a5c0baa162ee5bcbecf_(v46);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v44,
    v22);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A0,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v22);
  LauncherDesktopProvider::LaunchUri::~LaunchUri((volatile signed __int32 **)v45);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41 + 1);
  v23 = v41;
  if ( (_QWORD)v41 )
  {
    *(_QWORD *)&v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = (WCHAR *)pszStr1;
  pszStr1 = 0LL;
  if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v24);
  CoTaskMemFree(v36);
  CoTaskMemFree(pv);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( string )
    WindowsDeleteString(string);
  CoTaskMemFree(0LL);
  v31 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchUri::~LaunchUri(v44);
  return a1;
}
