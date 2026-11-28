/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D230 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D300 (-LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperation@_N@Founda.c)
 *     ?LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D3D0 (-LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@P.c)
 *     ?LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOptions@System@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@5@@Z @ 0x18015D4C0 (-LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOpti.c)
 *     ?LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@34@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D590 (-LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUH.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015D690 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A3760 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1801506AC (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180150EB8 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_199f227b294e284310c9e02ecc98f859___ @ 0x180151D50 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_180151D50.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859__0 @ 0x180153824 (_lambda_199f227b294e284310c9e02ecc98f859_--_lambda_199f227b294e284310c9e02ecc98f859__0.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180153B7C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180153B7C.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::__lambda_199f227b294e284310c9e02ecc98f859_ @ 0x180154E04 (_lambda_199f227b294e284310c9e02ecc98f859_--__lambda_199f227b294e284310c9e02ecc98f859_.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180155974 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x1801606C8 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801609B4 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180160B68 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180160DF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x1801616F0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041741C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *__fastcall CBrokeredLauncher::_LaunchFolderAsync(
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *result,
        Windows::Storage::IStorageFolder *folder,
        HSTRING__ *path,
        Windows::System::IFolderLauncherOptions *folderOptions)
{
  wchar_t *psz; // rbx
  void *v8; // rdx
  WELL_KNOWN_SID_TYPE v9; // ecx
  void **v10; // r9
  void *obj; // rax
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *ptr; // rbx
  HRESULT v13; // eax
  Windows::Storage::IStorageFolder *v14; // rax
  TrustLevel v15; // r8d
  HRESULT v16; // esi
  Windows::Internal::AsyncWindowOperation::CWindowData *v17; // rcx
  char *v18; // rcx
  bool callerUsesCoreWindow; // [rsp+60h] [rbp-A0h] BYREF
  bool callerHasIntranetCapability; // [rsp+61h] [rbp-9Fh] BYREF
  bool callerIsLowIL; // [rsp+62h] [rbp-9Eh] BYREF
  CCaptureByMoving<CAutoHandle<void *> > capturedImpersonationToken; // [rsp+68h] [rbp-98h] BYREF
  CAutoHandle<void *> impersonationToken; // [rsp+70h] [rbp-90h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedAppId; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  PROCESS_UICONTEXT callerUIContext; // [rsp+84h] [rbp-7Ch] BYREF
  CMemString<CMemString_PolicyCoTaskMem> appId; // [rsp+88h] [rbp-78h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPackageFamilyName; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > pathRef; // [rsp+98h] [rbp-68h] BYREF
  Windows::Internal::ComTaskPoolHandler str; // [rsp+A0h] [rbp-60h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+B0h] [rbp-50h] BYREF
  Windows::Internal::AsyncWindowOperation awo; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-28h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *v35; // [rsp+E0h] [rbp-20h]
  LauncherDesktopProvider::LaunchFolder activity; // [rsp+F0h] [rbp-10h] BYREF
  LauncherDesktopProvider::LaunchFolder task; // [rsp+230h] [rbp+130h] BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > v38; // [rsp+370h] [rbp+270h] BYREF
  void *retaddr; // [rsp+538h] [rbp+438h]

  v34 = -2LL;
  v35 = result;
  *(_QWORD *)&str.m_apartment = path;
  v26 = 0;
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    (const char *)folder,
    (bool)path);
  activity.__vftable = (LauncherDesktopProvider::LaunchFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity(&activity);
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
  psz = callerPackageFamilyName._psz;
  if ( callerUsesCoreWindow && !(unsigned int)CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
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
        0x4EBu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147483634);
      __debugbreak();
    }
  }
  callerIsLowIL = CBrokeredLauncher::IsCallingProcessLowIL();
  if ( CheckAndGetCapability(v9, v8, (int *)&capturedImpersonationToken, v10) < 0
    || (callerHasIntranetCapability = 1, !LODWORD(capturedImpersonationToken._value._obj)) )
  {
    callerHasIntranetCapability = 0;
  }
  capturedAppId._value._psz = appId._psz;
  appId._psz = 0LL;
  capturedPackageFamilyName._value._psz = psz;
  callerPackageFamilyName._psz = 0LL;
  obj = impersonationToken._obj;
  impersonationToken._obj = 0LL;
  capturedImpersonationToken._value._obj = obj;
  CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&pathRef);
  ptr = pathRef.ptr_;
  v13 = Microsoft::WRL::Wrappers::HString::Set(&pathRef.ptr_->Microsoft::WRL::Wrappers::HString, (HSTRING__ **)&str);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x4F5u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v13);
    __debugbreak();
  }
  awo._hwndOwner = 0LL;
  awo._options = UseSetErrorInfo|ForceExceptions|SuppressExceptions;
  *(_OWORD *)&awo._spWindowData.ptr_ = 0LL;
  LauncherDesktopProvider::LaunchFolder::Split(&activity, &task);
  result->ptr_ = 0LL;
  v26 = 1;
  lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859__0(
    &v38,
    &capturedAppId,
    (const CCaptureByMoving<CAutoHandle<void *> > *)&capturedPackageFamilyName,
    (const PROCESS_UICONTEXT *)&capturedImpersonationToken,
    &callerUIContext,
    &callerHasIntranetCapability,
    &callerUsesCoreWindow,
    (const Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > *)&callerIsLowIL,
    &pathRef,
    (const PROCESS_UICONTEXT *)&awo,
    &task);
  str.m_apartment = STA;
  *(_QWORD *)&str.m_options = 4LL;
  v16 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_199f227b294e284310c9e02ecc98f859___(
          &str,
          &result->ptr_,
          v15,
          (Windows::System::IFolderLauncherOptions *)folder,
          folderOptions,
          v14);
  lambda_199f227b294e284310c9e02ecc98f859_::__lambda_199f227b294e284310c9e02ecc98f859_((__int64)&v38);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v16);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x547u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder(&task);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&awo._wpOperation);
  v17 = awo._spWindowData.ptr_;
  if ( awo._spWindowData.ptr_ )
  {
    awo._spWindowData.ptr_ = 0LL;
    v17->Release(v17);
  }
  if ( ptr )
  {
    pathRef.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v18 = (char *)capturedImpersonationToken._value._obj;
  capturedImpersonationToken._value._obj = 0LL;
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v18);
  CoTaskMemFree(capturedPackageFamilyName._value._psz);
  CoTaskMemFree(capturedAppId._value._psz);
  CoTaskMemFree(0LL);
  impersonationToken._obj = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder(&activity);
  return result;
}
