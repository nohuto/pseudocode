/*
 * XREFs of ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800A2030 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015DAB0 (-LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU-$IAsync.c)
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015DD10 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18004BB44 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800664BC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A3760 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_debac5d2ce5babf63d9cdf85d005e197___ @ 0x1800A3C00 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1800A42F4 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A4348 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     ??$?0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x1800A44AC (--$-0$$V@LaunchUri@LauncherDesktopProvider@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::__lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A48EC (_lambda_debac5d2ce5babf63d9cdf85d005e197_--__lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1800A4B08 (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180150EB8 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18015F7F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@wil@@CAX_NW4.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x1801606C8 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x1801616F0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041741C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *__fastcall CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *result,
        Windows::Foundation::IUriRuntimeClass *uri,
        ITelemetryCorrelationVector *launcherOptions,
        ITelemetryCorrelationVector *correlationId)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > *v8; // rax
  wistd::integral_constant<char,1> v9; // dl
  void *v10; // rdx
  WELL_KNOWN_SID_TYPE v11; // ecx
  void **v12; // r9
  wchar_t *psz; // rbx
  HRESULT v14; // eax
  void *v15; // rcx
  HRESULT Lpcwstr; // eax
  const wchar_t *obj; // rax
  HRESULT CallingProcessId; // eax
  Windows::Foundation::IUriRuntimeClass *v19; // rax
  TrustLevel v20; // r8d
  void *v21; // rcx
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rcx
  wchar_t *v23; // rcx
  int CallingProcessHandle; // eax
  int v26; // ecx
  wil::ReportingKind v27; // edx
  bool v28; // cl
  unsigned __int64 v29; // r8
  bool callerUsesCoreWindow; // [rsp+70h] [rbp-90h] BYREF
  bool callerHasIntranetCapability; // [rsp+71h] [rbp-8Fh] BYREF
  bool shouldUseAppToAppLaunch; // [rsp+72h] [rbp-8Eh] BYREF
  bool shouldUseAppToAppLaunchInTab; // [rsp+73h] [rbp-8Dh] BYREF
  bool callerIsLowIL; // [rsp+74h] [rbp-8Ch] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > appToAppLaunch; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *scheme; // [rsp+80h] [rbp-80h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedAppId; // [rsp+88h] [rbp-78h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcess; // [rsp+90h] [rbp-70h] BYREF
  CAutoHandle<void *> impersonationToken; // [rsp+98h] [rbp-68h] BYREF
  int v40; // [rsp+A0h] [rbp-60h]
  PROCESS_UICONTEXT callerUIContext; // [rsp+A4h] [rbp-5Ch] BYREF
  CMemString<CMemString_PolicyCoTaskMem> appId; // [rsp+A8h] [rbp-58h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPackageFamilyName; // [rsp+B0h] [rbp-50h] BYREF
  Windows::Internal::String strScheme; // [rsp+B8h] [rbp-48h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+C8h] [rbp-38h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *v49; // [rsp+100h] [rbp+0h]
  LauncherDesktopProvider::LaunchUri activity; // [rsp+110h] [rbp+10h] BYREF
  LauncherDesktopProvider::LaunchUri task; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v52[100]; // [rsp+390h] [rbp+290h] BYREF
  void *retaddr; // [rsp+568h] [rbp+468h]

  v48 = -2LL;
  v49 = result;
  v40 = 0;
  v8 = TelemetryCorrelationVectorServiceProvider::Increment(
         (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > *)&capturedAppId,
         correlationId);
  LauncherDesktopProvider::LaunchUri::LaunchUri(&activity, v9, v8->m_ptr);
  if ( capturedAppId._value._psz )
    CoTaskMemFree(capturedAppId._value._psz);
  appId._psz = 0LL;
  impersonationToken._obj = 0LL;
  callerPackageFamilyName._psz = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    &callerUIContext,
    &appId._psz,
    &impersonationToken._obj,
    &callerPackageFamilyName._psz,
    &callerUsesCoreWindow);
  callerIsLowIL = CBrokeredLauncher::IsCallingProcessLowIL();
  callerHasIntranetCapability = !callerUsesCoreWindow
                             || CheckAndGetCapability(v11, v10, (int *)&appToAppLaunch, v12) >= 0
                             && LODWORD(appToAppLaunch._value._psz);
  psz = callerPackageFamilyName._psz;
  if ( callerUsesCoreWindow && !CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
  {
    capturedAppId._value._psz = psz;
    LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
      &activity,
      (const wchar_t **)&capturedAppId._value._psz);
    if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
    {
      OriginateErrorWithResourceString(-2147483634, (HINSTANCE__ *)&CLSID_OpenControlPanel, 0x2D00u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x40Eu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147483634);
LABEL_26:
      wil::details::in1diag3::Throw_Hr(v15, 0x419u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
      __debugbreak();
    }
  }
  shouldUseAppToAppLaunch = 0;
  shouldUseAppToAppLaunchInTab = 0;
  strScheme._hstring = 0LL;
  v14 = uri->get_SchemeName(uri, (HSTRING__ **)&strScheme);
  v15 = retaddr;
  if ( v14 < 0 )
    goto LABEL_26;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&strScheme, &scheme);
  if ( Lpcwstr < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x41Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
  }
  else
  {
    callingProcess.m_ptr = 0LL;
    if ( StrCmpICW(scheme, L"http") && StrCmpICW(scheme, L"https") )
      goto LABEL_10;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           &callingProcess.m_ptr);
  v26 = 0;
  if ( CallingProcessHandle < 0 )
    v26 = CallingProcessHandle;
  if ( v26 >= 0 )
  {
    if ( (int)AssocShouldProcessUseAppToAppLaunching(callingProcess.m_ptr, &appToAppLaunch) >= 0
      && LODWORD(appToAppLaunch._value._psz) )
    {
      shouldUseAppToAppLaunch = 1;
    }
    else
    {
      wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsageToService(v28, v27, v29);
    }
  }
LABEL_10:
  capturedAppId._value._psz = appId._psz;
  appId._psz = 0LL;
  capturedPackageFamilyName._value._psz = psz;
  callerPackageFamilyName._psz = 0LL;
  obj = (const wchar_t *)impersonationToken._obj;
  impersonationToken._obj = 0LL;
  scheme = obj;
  awo._hwndOwner = 0LL;
  awo._options = UseSetErrorInfo|ForceExceptions|SuppressExceptions;
  *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
  LODWORD(appToAppLaunch._value._psz) = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, (unsigned int *)&appToAppLaunch);
  if ( CallingProcessId < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x42Eu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      CallingProcessId);
    goto LABEL_36;
  }
  LauncherDesktopProvider::LaunchUri::Split(&activity, &task);
  result->ptr_ = 0LL;
  v40 = 1;
  lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_(
    v52,
    &appToAppLaunch,
    &capturedAppId,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&capturedPackageFamilyName,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&scheme,
    &callerUIContext,
    (const Windows::Internal::AsyncWindowOperation *)&callerHasIntranetCapability,
    &awo,
    &callerUsesCoreWindow,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&callerIsLowIL,
    (const PROCESS_UICONTEXT *)&shouldUseAppToAppLaunch,
    (const LauncherDesktopProvider::LaunchUri *)&shouldUseAppToAppLaunchInTab,
    &task);
  handler.m_apartment = STA;
  *(_QWORD *)&handler.m_options = 128LL;
  LODWORD(psz) = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_debac5d2ce5babf63d9cdf85d005e197___(
                   &handler,
                   &result->ptr_,
                   v20,
                   (Windows::System::ILauncherOptions *)uri,
                   launcherOptions,
                   correlationId,
                   v19);
  lambda_debac5d2ce5babf63d9cdf85d005e197_::__lambda_debac5d2ce5babf63d9cdf85d005e197_(v52);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    (HRESULT)psz);
  v21 = retaddr;
  if ( (int)psz < 0 )
  {
LABEL_36:
    wil::details::in1diag3::Throw_Hr(v21, 0x495u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (HRESULT)psz);
LABEL_37:
    CloseHandle(v23);
    goto LABEL_15;
  }
  LauncherDesktopProvider::LaunchUri::~LaunchUri(&task);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&awo._wpOperation);
  ptr = awo._spWindowData.ptr_;
  if ( awo._spWindowData.ptr_ )
  {
    awo._spWindowData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v23 = (wchar_t *)scheme;
  scheme = 0LL;
  if ( (unsigned __int64)v23 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    goto LABEL_37;
LABEL_15:
  CoTaskMemFree(capturedPackageFamilyName._value._psz);
  CoTaskMemFree(capturedAppId._value._psz);
  if ( (unsigned __int64)callingProcess.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(callingProcess.m_ptr);
  if ( strScheme._hstring )
    WindowsDeleteString(strScheme._hstring);
  CoTaskMemFree(0LL);
  impersonationToken._obj = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchUri::~LaunchUri(&activity);
  return result;
}
