/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1800EE8F4
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E5FB0 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E6060 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1800C6968 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800DBE24 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800DBED0 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800DBED0.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x1800DC460 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_742d4c0de.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_ @ 0x1800DDD80 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--__lambda_742d4c0deb0a671b7e23deb250d21dab_.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1800DE674 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800E5934 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800E8870 (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x1800E9FC4 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800EA2CC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802849D0 (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Para.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1803B08E8 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 *__fastcall CBrokeredLauncher::_LaunchFolderAsync(__int64 *a1, IUnknown *a2, IUnknown *a3)
{
  void *v6; // rdx
  enum WELL_KNOWN_SID_TYPE v7; // ecx
  void **v8; // r9
  signed int v9; // esi
  bool v10; // si
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rdi
  void *v13; // r15
  void *v14; // rax
  __int64 v15; // rax
  int v16; // ebx
  bool v18[8]; // [rsp+38h] [rbp-D0h] BYREF
  int v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B8h]
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 *v23; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v25[12]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  __int64 *v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h] BYREF
  int v31; // [rsp+A0h] [rbp-68h]
  __int128 v32; // [rsp+A8h] [rbp-60h]
  _QWORD v33[3]; // [rsp+B8h] [rbp-50h] BYREF
  int v34; // [rsp+D0h] [rbp-38h]
  bool v35; // [rsp+D4h] [rbp-34h]
  bool v36; // [rsp+D5h] [rbp-33h]
  bool v37; // [rsp+D6h] [rbp-32h]
  _BYTE v38[32]; // [rsp+D8h] [rbp-30h] BYREF
  void **v39; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v40[6]; // [rsp+238h] [rbp+130h] BYREF
  _DWORD *v41; // [rsp+268h] [rbp+160h]
  _QWORD v42[40]; // [rsp+378h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v28 = -2LL;
  v29 = a1;
  v21 = 0;
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v40);
  v40[0] = &LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity((LauncherDesktopProvider::LaunchFolder *)v40);
  v23 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)&v22,
    &v23,
    &v20,
    &v24,
    v18);
  v18[1] = CBrokeredLauncher::IsCallingProcessLowIL();
  v9 = CheckAndGetCapability(v7, v6, v19, v8);
  if ( v9 >= 0 )
    v9 = v19[0] == 0 ? 0x80070005 : 0;
  v10 = v9 >= 0;
  v11 = v23;
  v26 = v23;
  v23 = 0LL;
  v12 = v24;
  v27 = v24;
  v24 = 0LL;
  v13 = v20;
  v20 = 0LL;
  *(_QWORD *)v19 = v13;
  v30 = 0LL;
  v31 = 7;
  v32 = 0LL;
  if ( *v41 != 1 )
    __fastfail(7u);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v40,
    v25);
  ++v41[18];
  if ( *(_QWORD *)v25 )
    ReleaseSRWLockExclusive(*(PSRWLOCK *)v25);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)v40);
  v42[0] = &LauncherDesktopProvider::LaunchFolder::`vftable';
  *a1 = 0LL;
  v21 = 1;
  v33[0] = v11;
  v26 = 0LL;
  v33[1] = v12;
  v27 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v33[2] = v13;
  v34 = v22;
  v35 = v10;
  v36 = v18[0];
  v37 = v18[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v38,
    (const struct Windows::Internal::AsyncWindowOperation *)&v30);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v39,
    (__int64)v42);
  v39 = &LauncherDesktopProvider::LaunchFolder::`vftable';
  *(_DWORD *)v25 = 1;
  *(_QWORD *)&v25[4] = 4LL;
  v14 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v15 = Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
            (__int64)v14,
            a2,
            a3,
            (__int64)v33);
  else
    v15 = 0LL;
  v16 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
          a1,
          (__int64)v25,
          (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
          1u,
          v15);
  lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_((__int64)v33);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v40,
    v16);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1033LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v16);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v42);
  *(_QWORD *)v19 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v20 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v40);
  return a1;
}
