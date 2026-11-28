/*
 * XREFs of ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015CDB0 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015D020 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18004BB44 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800664BC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089C90 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A3760 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180150EB8 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x180151DF8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0 @ 0x180153970 (_lambda_c8af12777bbc5017049b37468aff7f9f_--_lambda_c8af12777bbc5017049b37468aff7f9f__0.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x180154F00 (_lambda_c8af12777bbc5017049b37468aff7f9f_--__lambda_c8af12777bbc5017049b37468aff7f9f_.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180155948 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x1801606C8 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x180160944 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x180160CD0 (-StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x1801616F0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041741C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804323C4 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=20
Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> > *__fastcall CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> > *result,
        Windows::System::ILauncherOptions *storageFile,
        ITelemetryCorrelationVector *launcherOptions,
        ITelemetryCorrelationVector *correlationId)
{
  char *m_ptr; // rbx
  bool v9; // r8
  wchar_t *v10; // rbx
  wchar_t *psz; // rdi
  bool v12; // si
  HRESULT CallingProcessPsmKey; // eax
  void *v14; // rdx
  WELL_KNOWN_SID_TYPE v15; // ecx
  void **v16; // r9
  void *obj; // rax
  Windows::Storage::IStorageFile *v18; // rax
  TrustLevel v19; // r8d
  HRESULT v20; // ebx
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rcx
  char *v22; // rcx
  bool callerHasIntranetCapability; // [rsp+60h] [rbp-A0h] BYREF
  bool callerUsesCoreWindow; // [rsp+61h] [rbp-9Fh] BYREF
  bool callerIsLowIL; // [rsp+62h] [rbp-9Eh] BYREF
  CCaptureByMoving<CAutoHandle<void *> > capturedImpersonationToken; // [rsp+68h] [rbp-98h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedAppId; // [rsp+70h] [rbp-90h] BYREF
  CAutoHandle<void *> impersonationToken; // [rsp+78h] [rbp-88h] BYREF
  int v30; // [rsp+80h] [rbp-80h]
  PROCESS_UICONTEXT callerUIContext; // [rsp+84h] [rbp-7Ch] BYREF
  CMemString<CMemString_PolicyCoTaskMem> appId; // [rsp+88h] [rbp-78h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPackageFamilyName; // [rsp+90h] [rbp-70h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> psmKey; // [rsp+98h] [rbp-68h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPsmKey; // [rsp+A0h] [rbp-60h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+A8h] [rbp-58h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+B0h] [rbp-50h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-20h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> > *v40; // [rsp+E8h] [rbp-18h]
  LauncherDesktopProvider::LaunchFiles activity; // [rsp+F0h] [rbp-10h] BYREF
  LauncherDesktopProvider::LaunchFiles task; // [rsp+230h] [rbp+130h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > v43; // [rsp+370h] [rbp+270h] BYREF
  void *retaddr; // [rsp+548h] [rbp+448h]

  v39 = -2LL;
  v40 = result;
  v30 = 0;
  m_ptr = TelemetryCorrelationVectorServiceProvider::Increment(
            (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > *)&capturedAppId,
            correlationId)->m_ptr;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "LaunchFiles",
    v9);
  activity.__vftable = (LauncherDesktopProvider::LaunchFiles_vtbl *)LauncherDesktopProvider::LaunchFiles::`vftable';
  LauncherDesktopProvider::LaunchFiles::StartActivityWithCorrelationVector(&activity, m_ptr);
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
  v10 = 0LL;
  psmKey._psz = 0LL;
  psz = callerPackageFamilyName._psz;
  v12 = callerUsesCoreWindow;
  if ( callerUsesCoreWindow )
  {
    CoTaskMemFree(0LL);
    CallingProcessPsmKey = CallerIdentity::GetCallingProcessPsmKey(&psmKey._psz);
    if ( CallingProcessPsmKey < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x3A0u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CallingProcessPsmKey);
      __debugbreak();
    }
    if ( !CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
    {
      capturedAppId._value._psz = psz;
      LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
        (LauncherDesktopProvider::LaunchUri *)&activity,
        (const wchar_t **)&capturedAppId._value._psz);
      if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
      {
        OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&CLSID_OpenControlPanel, 0x2D00u);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x3A8u,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          -2147483634);
        __debugbreak();
      }
    }
    v10 = psmKey._psz;
  }
  callerIsLowIL = CBrokeredLauncher::IsCallingProcessLowIL();
  callerHasIntranetCapability = !v12
                             || CheckAndGetCapability(v15, v14, (int *)&capturedImpersonationToken, v16) >= 0
                             && LODWORD(capturedImpersonationToken._value._obj);
  capturedAppId._value._psz = appId._psz;
  appId._psz = 0LL;
  capturedPackageFamilyName._value._psz = psz;
  callerPackageFamilyName._psz = 0LL;
  capturedPsmKey._value._psz = v10;
  psmKey._psz = 0LL;
  obj = impersonationToken._obj;
  impersonationToken._obj = 0LL;
  capturedImpersonationToken._value._obj = obj;
  awo._hwndOwner = 0LL;
  awo._options = UseSetErrorInfo|ForceExceptions|SuppressExceptions;
  *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
  LauncherDesktopProvider::LaunchFiles::Split(&activity, &task);
  result->ptr_ = 0LL;
  v30 = 1;
  lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0(
    &v43,
    &capturedAppId,
    &capturedPackageFamilyName,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&capturedPsmKey,
    (const PROCESS_UICONTEXT *)&capturedImpersonationToken,
    (const bool *)&callerUIContext,
    &callerHasIntranetCapability,
    &callerUsesCoreWindow,
    (const Windows::Internal::AsyncWindowOperation *)&callerIsLowIL,
    (const LauncherDesktopProvider::LaunchFiles *)&awo);
  handler.m_apartment = STA;
  *(_QWORD *)&handler.m_options = 4LL;
  v20 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___(
          &handler,
          &result->ptr_,
          v19,
          storageFile,
          launcherOptions,
          correlationId,
          v18);
  lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_(&v43);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v20);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x3F3u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles(&task);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&awo._wpOperation);
  ptr = awo._spWindowData.ptr_;
  if ( awo._spWindowData.ptr_ )
  {
    awo._spWindowData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v22 = (char *)capturedImpersonationToken._value._obj;
  capturedImpersonationToken._value._obj = 0LL;
  if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v22);
  CoTaskMemFree(capturedPsmKey._value._psz);
  CoTaskMemFree(capturedPackageFamilyName._value._psz);
  CoTaskMemFree(capturedAppId._value._psz);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  impersonationToken._obj = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles(&activity);
  return result;
}
