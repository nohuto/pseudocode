/*
 * XREFs of ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800DAA38
 * Callers:
 *     ?LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E5B10 (-LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU-$IAsyncOperat.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E5CF0 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000EB4C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18001977C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1800C6968 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800DBF6C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800DBF6C.c)
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_ @ 0x1800DC6DC (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lambda_c8f8db31d.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::__lambda_c8f8db31de35413b35c4c8983b0a7f07_ @ 0x1800DDE08 (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--__lambda_c8f8db31de35413b35c4c8983b0a7f07_.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x1800DE64C (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800E5934 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800E8870 (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1800E9E2C (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x1800EA0EC (-StartActivityWithCorrelationVector@LaunchFiles@LauncherDesktopProvider@@QEAAXPEBD@Z.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1803B08E8 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803CC090 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=22
__int64 *__fastcall CBrokeredLauncher::_LaunchFileAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        IUnknown *a4)
{
  const char *v5; // rbx
  __int64 v6; // rsi
  bool v7; // r13
  unsigned __int16 **v8; // rdx
  int CallingProcessPsmKey; // eax
  void *v10; // rdx
  enum WELL_KNOWN_SID_TYPE v11; // ecx
  void **v12; // r9
  signed int v13; // r15d
  bool v14; // r15
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v16; // rbx
  void *v17; // r14
  void *v18; // rax
  __int64 v19; // rax
  int v20; // ebx
  bool v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v23[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pv[12]; // [rsp+40h] [rbp-C0h] BYREF
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v30; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  IUnknown *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h] BYREF
  int v39; // [rsp+C0h] [rbp-40h]
  __int128 v40; // [rsp+C8h] [rbp-38h]
  _QWORD v41[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v42; // [rsp+100h] [rbp+0h]
  bool v43; // [rsp+104h] [rbp+4h]
  bool v44; // [rsp+105h] [rbp+5h]
  bool v45; // [rsp+106h] [rbp+6h]
  _BYTE v46[32]; // [rsp+108h] [rbp+8h] BYREF
  void **v47; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v48[40]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v49[320]; // [rsp+3A0h] [rbp+2A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v36 = -2LL;
  v33 = a4;
  v34 = a3;
  v35 = a2;
  v37 = a1;
  v26 = 0;
  v5 = (const char *)*TelemetryCorrelationVectorServiceProvider::Increment((void **)pv, a4);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v48,
    (__int64)"LaunchFiles");
  v48[0] = &LauncherDesktopProvider::LaunchFiles::`vftable';
  LauncherDesktopProvider::LaunchFiles::StartActivityWithCorrelationVector(
    (LauncherDesktopProvider::LaunchFiles *)v48,
    v5);
  if ( *(_QWORD *)pv )
    CoTaskMemFree(*(LPVOID *)pv);
  v27 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)pv,
    &v27,
    &v25,
    &v28,
    v22);
  v6 = 0LL;
  v29 = 0LL;
  v7 = v22[0];
  if ( v22[0] )
  {
    CoTaskMemFree(0LL);
    CallingProcessPsmKey = CallerIdentity::GetCallingProcessPsmKey((CallerIdentity *)&v29, v8);
    if ( CallingProcessPsmKey < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        708LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)CallingProcessPsmKey);
      __debugbreak();
    }
    v6 = v29;
  }
  v22[0] = CBrokeredLauncher::IsCallingProcessLowIL();
  if ( v7 )
  {
    v13 = CheckAndGetCapability(v11, v10, v23, v12);
    if ( v13 >= 0 )
      v13 = v23[0] == 0 ? 0x80070005 : 0;
    v14 = v13 >= 0;
  }
  else
  {
    v14 = 1;
  }
  v15 = v27;
  v30 = v27;
  v27 = 0LL;
  v16 = v28;
  v31 = v28;
  v28 = 0LL;
  v32 = v6;
  v29 = 0LL;
  v17 = v25;
  v25 = 0LL;
  *(_QWORD *)v23 = v17;
  v38 = 0LL;
  v39 = 7;
  v40 = 0LL;
  LauncherDesktopProvider::LaunchFiles::Split(v48, v49);
  *a1 = 0LL;
  v26 = 1;
  v41[0] = v15;
  v30 = 0LL;
  v41[1] = v16;
  v31 = 0LL;
  v41[2] = v6;
  v32 = 0LL;
  *(_QWORD *)v23 = 0LL;
  v41[3] = v17;
  v42 = *(_DWORD *)pv;
  v43 = v14;
  v44 = v7;
  v45 = v22[0];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v46,
    (const struct Windows::Internal::AsyncWindowOperation *)&v38);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v47);
  v47 = &LauncherDesktopProvider::LaunchFiles::`vftable';
  *(_DWORD *)pv = 1;
  *(_QWORD *)&pv[4] = 4LL;
  v18 = operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
    v19 = Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c8f8db31de35413b35c4c8983b0a7f07____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_(
            (_DWORD)v18,
            v35,
            v34,
            (_DWORD)v33,
            (__int64)v41);
  else
    v19 = 0LL;
  v20 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
          a1,
          (__int64)pv,
          (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
          1u,
          v19);
  lambda_c8f8db31de35413b35c4c8983b0a7f07_::__lambda_c8f8db31de35413b35c4c8983b0a7f07_(v41);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (LauncherDesktopProvider::Execute *)v48,
    v20);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      788LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v20);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)v49);
  *(_QWORD *)v23 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v25 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)v48);
  return a1;
}
