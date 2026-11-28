/*
 * XREFs of ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180133100
 * Callers:
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18013F9D0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18013FD70 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180018D9C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800197C8 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180019C30 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180019CD8 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180130EA0 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_7a6b7cfaa718d431becb846badcd0c1d___ @ 0x180132364 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Wi_ea_180132364.c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_ @ 0x180133FD8 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_.c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_ @ 0x180136194 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x180136CDC (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x18013E800 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801420BC (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x18014338C (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x18014372C (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivityWithCorrelationVector@LaunchUri@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x180143AF4 (-StartActivityWithCorrelationVector@LaunchUri@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180144778 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1803F3310 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1804158FC (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=21
__int64 *__fastcall CBrokeredLauncher::_LaunchUriAsync<enum Windows::System::LaunchUriStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        IUnknown *a4)
{
  const char *v8; // rbx
  void *v9; // rdx
  enum WELL_KNOWN_SID_TYPE v10; // ecx
  void **v11; // r9
  signed int v12; // eax
  bool v13; // al
  unsigned __int16 *v14; // rbx
  int v15; // eax
  int Lpcwstr; // eax
  int CallingProcessHandle; // eax
  int v18; // ecx
  bool v19; // al
  const WCHAR *v20; // rax
  int CallingProcessId; // eax
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // ebx
  __int64 v25; // rcx
  WCHAR *v26; // rcx
  bool v28[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pszStr1; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-88h] BYREF
  void *v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+88h] [rbp-78h]
  _DWORD v34[3]; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int16 *v35; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v37; // [rsp+A8h] [rbp-58h] BYREF
  int v38; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+B4h] [rbp-4Ch]
  __int64 v40; // [rsp+C0h] [rbp-40h] BYREF
  int v41; // [rsp+C8h] [rbp-38h]
  __int128 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h]
  __int64 *v44; // [rsp+E8h] [rbp-18h]
  _QWORD v45[40]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v46[40]; // [rsp+230h] [rbp+130h] BYREF
  int v47[100]; // [rsp+370h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v43 = -2LL;
  v44 = a1;
  v33 = 0;
  v8 = (const char *)*TelemetryCorrelationVectorServiceProvider::Increment(&pv, a4);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v45,
    (__int64)"LaunchUri");
  v45[0] = &LauncherDesktopProvider::LaunchUri::`vftable';
  LauncherDesktopProvider::LaunchUri::StartActivityWithCorrelationVector((LauncherDesktopProvider::LaunchUri *)v45, v8);
  if ( pv )
    CoTaskMemFree(pv);
  *(_QWORD *)&v34[1] = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)v34,
    (unsigned __int16 **)&v34[1],
    &v32,
    &v35,
    v28);
  v28[2] = CBrokeredLauncher::IsCallingProcessLowIL();
  if ( v28[0] )
  {
    v12 = CheckAndGetCapability(v10, v9, (int *)&v28[4], v11);
    if ( v12 >= 0 )
      v12 = *(_DWORD *)&v28[4] == 0 ? 0x80070005 : 0;
    v13 = v12 >= 0;
  }
  else
  {
    v13 = 1;
  }
  v28[3] = v13;
  v14 = v35;
  if ( v28[0] && !CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
  {
    pv = v14;
    LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
      (__int64)v45,
      (LPCWSTR *)&pv);
    if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
    {
      OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&_ImageBase, 0x2D00u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        947LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x8000000ELL);
      __debugbreak();
    }
  }
  v28[1] = 0;
  string = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, &string);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      953LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  Lpcwstr = Windows::Internal::String::GetLpcwstr(
              (Windows::Internal::String *)&string,
              (const unsigned __int16 **)&pszStr1);
  if ( Lpcwstr < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      955LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)Lpcwstr);
  hObject = 0LL;
  if ( !StrCmpICW(pszStr1, (LPCWSTR)L"http") || !StrCmpICW(pszStr1, L"https") )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      0LL);
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
    v18 = 0;
    if ( CallingProcessHandle < 0 )
      v18 = CallingProcessHandle;
    if ( v18 >= 0 )
    {
      if ( (int)AssocShouldProcessUseAppToAppLaunching(hObject, &v28[4]) < 0 || (v19 = 1, !*(_DWORD *)&v28[4]) )
        v19 = 0;
      v28[1] = v19;
    }
  }
  pv = *(LPVOID *)&v34[1];
  *(_QWORD *)&v34[1] = 0LL;
  v37 = v14;
  v35 = 0LL;
  v20 = (const WCHAR *)v32;
  v32 = 0LL;
  pszStr1 = v20;
  v40 = 0LL;
  v41 = 7;
  v42 = 0LL;
  *(_DWORD *)&v28[4] = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, &v28[4]);
  if ( CallingProcessId < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      970LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessId);
    __debugbreak();
  }
  LauncherDesktopProvider::LaunchUri::Split(v45, v46);
  *a1 = 0LL;
  v33 = 1;
  v22 = lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_(
          (int)v47,
          (int)&v28[4],
          (int)&pv,
          (int)&v37,
          (__int64)&pszStr1,
          (__int64)v34,
          (__int64)&v28[3],
          (struct Windows::Internal::AsyncWindowOperation *)&v40,
          (__int64)v28,
          (__int64)&v28[2],
          (__int64)&v28[1],
          (__int64)v46);
  v38 = 1;
  v39 = 128LL;
  v24 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_7a6b7cfaa718d431becb846badcd0c1d___(
          (__int64)&v38,
          a1,
          v23,
          a2,
          a3,
          (__int64)a4,
          v22);
  lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::__lambda_a55b1e06a9f108fa66b456d9d7d14cfc_(v47);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v45,
    v24);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1067LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v24);
  LauncherDesktopProvider::LaunchUri::~LaunchUri((LauncherDesktopProvider::LaunchUri *)v46);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v42 + 1);
  v25 = v42;
  if ( (_QWORD)v42 )
  {
    *(_QWORD *)&v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = (WCHAR *)pszStr1;
  pszStr1 = 0LL;
  if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v26);
  CoTaskMemFree(v37);
  CoTaskMemFree(pv);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( string )
    WindowsDeleteString(string);
  CoTaskMemFree(0LL);
  v32 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchUri::~LaunchUri((LauncherDesktopProvider::LaunchUri *)v45);
  return a1;
}
