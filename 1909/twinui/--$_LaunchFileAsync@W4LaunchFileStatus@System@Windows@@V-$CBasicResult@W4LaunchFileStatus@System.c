/*
 * XREFs of ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152B14
 * Callers:
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015C520 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015C790 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001B544 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001C308 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18008FB5C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A5AC8 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_3304ecf0c97b6fc806dabc3de854b302___ @ 0x1800BB404 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::__lambda_f179b4159c2b73a5a463d90cf7673ee8_ @ 0x1800BB954 (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--__lambda_f179b4159c2b73a5a463d90cf7673ee8_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180151824 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     ??0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x180154F58 (--0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180155A94 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x18015FB98 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x18015FE14 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x1801601A0 (-StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180160BC0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041C60C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804376D4 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=20
_QWORD *__fastcall CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        IUnknown *a4)
{
  const char *v5; // rbx
  void *v6; // rdi
  unsigned __int16 *v7; // rsi
  bool v8; // r12
  unsigned __int16 **v9; // rdx
  int CallingProcessPsmKey; // eax
  wil::details::in1diag3 *v11; // rcx
  void *v12; // rdx
  enum WELL_KNOWN_SID_TYPE v13; // ecx
  void **v14; // r9
  signed int v15; // r15d
  bool v16; // r15
  unsigned __int16 *v17; // rbx
  void *v18; // r14
  __int64 v19; // r8
  int v20; // ebx
  __int64 v21; // rcx
  bool IsCallingProcessLowIL; // [rsp+40h] [rbp-C0h] BYREF
  int v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pv[12]; // [rsp+50h] [rbp-B0h] BYREF
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v29; // [rsp+78h] [rbp-88h] BYREF
  void *v30; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v31; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v32; // [rsp+90h] [rbp-70h]
  void *v33; // [rsp+98h] [rbp-68h]
  IUnknown *v34; // [rsp+A0h] [rbp-60h]
  int v35[2]; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  int v38; // [rsp+C0h] [rbp-40h]
  __int128 v39; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _QWORD *v41; // [rsp+E0h] [rbp-20h]
  LPVOID v42[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v43; // [rsp+110h] [rbp+10h]
  bool v44; // [rsp+114h] [rbp+14h]
  bool v45; // [rsp+115h] [rbp+15h]
  bool v46; // [rsp+116h] [rbp+16h]
  _BYTE v47[32]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v48[312]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v49[40]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v50[320]; // [rsp+3B0h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v40 = -2LL;
  v34 = a4;
  *(_QWORD *)v35 = a3;
  v36 = a2;
  v41 = a1;
  v27 = 0;
  v5 = (const char *)*TelemetryCorrelationVectorServiceProvider::Increment((void **)pv, a4);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v49,
    (__int64)"LaunchFiles");
  v49[0] = &LauncherDesktopProvider::LaunchFiles::`vftable';
  LauncherDesktopProvider::LaunchFiles::StartActivityWithCorrelationVector(
    (LauncherDesktopProvider::LaunchFiles *)v49,
    v5);
  if ( *(_QWORD *)pv )
    CoTaskMemFree(*(LPVOID *)pv);
  v28 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)pv,
    &v28,
    &v26,
    &v29,
    &IsCallingProcessLowIL);
  v6 = 0LL;
  v30 = 0LL;
  v7 = v29;
  v8 = IsCallingProcessLowIL;
  if ( IsCallingProcessLowIL )
  {
    CoTaskMemFree(0LL);
    CallingProcessPsmKey = CallerIdentity::GetCallingProcessPsmKey((CallerIdentity *)&v30, v9);
    v11 = retaddr;
    if ( CallingProcessPsmKey < 0 )
      goto LABEL_18;
    if ( !CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
    {
      *(_QWORD *)v24 = v7;
      LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
        (__int64)v49,
        (LPCWSTR *)v24);
      if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
      {
        OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&_ImageBase, 0x2D00u);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3B3,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)0x8000000ELL);
        __debugbreak();
      }
    }
    v6 = v30;
  }
  IsCallingProcessLowIL = CBrokeredLauncher::IsCallingProcessLowIL();
  if ( v8 )
  {
    v15 = CheckAndGetCapability(v13, v12, v24, v14);
    if ( v15 >= 0 )
      v15 = v24[0] == 0 ? 0x80070005 : 0;
    v16 = v15 >= 0;
  }
  else
  {
    v16 = 1;
  }
  v17 = v28;
  v31 = v28;
  v28 = 0LL;
  v32 = v7;
  v29 = 0LL;
  v33 = v6;
  v30 = 0LL;
  v18 = v26;
  v26 = 0LL;
  *(_QWORD *)v24 = v18;
  v37 = 0LL;
  v38 = 7;
  v39 = 0LL;
  LauncherDesktopProvider::LaunchFiles::Split(v49, v50);
  *a1 = 0LL;
  v27 = 1;
  v42[0] = v17;
  v31 = 0LL;
  v42[1] = v7;
  v32 = 0LL;
  v42[2] = v6;
  v33 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v42[3] = v18;
  v43 = *(_DWORD *)pv;
  v44 = v16;
  v45 = v8;
  v46 = IsCallingProcessLowIL;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v47,
    (const struct Windows::Internal::AsyncWindowOperation *)&v37);
  LauncherDesktopProvider::LaunchFiles::LaunchFiles(
    (LauncherDesktopProvider::LaunchFiles *)v48,
    (const struct LauncherDesktopProvider::LaunchFiles *)v50);
  *(_DWORD *)pv = 1;
  *(_QWORD *)&pv[4] = 4LL;
  v20 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_3304ecf0c97b6fc806dabc3de854b302___(
          (int)pv,
          (int)a1,
          v19,
          v36,
          *(__int64 *)v35,
          (__int64)v34,
          (__int64)v42);
  lambda_f179b4159c2b73a5a463d90cf7673ee8_::__lambda_f179b4159c2b73a5a463d90cf7673ee8_(v42);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v49,
    v20);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FE,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v20);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x3AB,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessPsmKey);
    __debugbreak();
  }
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)v50);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39 + 1);
  v21 = v39;
  if ( (_QWORD)v39 )
  {
    *(_QWORD *)&v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  *(_QWORD *)v24 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v26 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)v49);
  return a1;
}
