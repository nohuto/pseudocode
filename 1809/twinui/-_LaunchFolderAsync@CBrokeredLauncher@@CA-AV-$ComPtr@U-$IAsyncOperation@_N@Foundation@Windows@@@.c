/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18013EFB0 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18013F060 (-LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperation@_N@Founda.c)
 *     ?LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18013F110 (-LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@P.c)
 *     ?LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOptions@System@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@5@@Z @ 0x18013F1E0 (-LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOpti.c)
 *     ?LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@34@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18013F2A0 (-LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUH.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18013F380 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_3709a602d09bc33f87830de0260d9116___ @ 0x1800A6F30 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1800A6F30.c)
 *     _lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_ @ 0x1800A73B8 (_lambda_3709a602d09bc33f87830de0260d9116_--__lambda_3709a602d09bc33f87830de0260d9116_.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180130EA0 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180134328 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180134328.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x180135E28 (--0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180136C94 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x18013E800 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801420BC (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x18014338C (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x180143694 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x1801438B8 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180143BF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180144778 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1803F3310 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall CBrokeredLauncher::_LaunchFolderAsync(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v5; // rdi
  bool v6; // r13
  bool IsCallingProcessLowIL; // r12
  void *v8; // rdx
  enum WELL_KNOWN_SID_TYPE v9; // ecx
  void **v10; // r9
  signed int v11; // r14d
  unsigned __int16 *v12; // rbx
  void *v13; // rsi
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rcx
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
  int v28[2]; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h] BYREF
  int v31; // [rsp+A0h] [rbp-68h]
  __int128 v32; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  _QWORD *v34; // [rsp+C0h] [rbp-48h]
  LPVOID v35[3]; // [rsp+C8h] [rbp-40h] BYREF
  int v36; // [rsp+E0h] [rbp-28h]
  bool v37; // [rsp+E4h] [rbp-24h]
  bool v38; // [rsp+E5h] [rbp-23h]
  bool v39; // [rsp+E6h] [rbp-22h]
  __int64 v40; // [rsp+E8h] [rbp-20h]
  _BYTE v41[32]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v42[312]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v43[40]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v44[320]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  v33 = -2LL;
  *(_QWORD *)v28 = a4;
  *(_QWORD *)v25 = a3;
  v29 = a2;
  v34 = a1;
  v21 = 0;
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v43);
  v43[0] = &LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity((LauncherDesktopProvider::LaunchFolder *)v43);
  v23 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)&v22,
    &v23,
    &v20,
    &v24,
    v18);
  v5 = v24;
  v6 = v18[0];
  if ( v18[0] && !(unsigned int)CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow() )
  {
    *(_QWORD *)v19 = v5;
    LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
      (__int64)v43,
      (LPCWSTR *)v19);
    if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
    {
LABEL_11:
      OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&_ImageBase, 0x2D00u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1153LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x8000000ELL);
      __debugbreak();
    }
  }
  IsCallingProcessLowIL = CBrokeredLauncher::IsCallingProcessLowIL();
  v11 = CheckAndGetCapability(v9, v8, v19, v10);
  if ( v11 >= 0 )
    v11 = v19[0] == 0 ? 0x80070005 : 0;
  v12 = v23;
  v26 = v23;
  v23 = 0LL;
  v27 = v5;
  v24 = 0LL;
  v13 = v20;
  v20 = 0LL;
  *(_QWORD *)v19 = v13;
  v30 = 0LL;
  v31 = 7;
  v32 = 0LL;
  LauncherDesktopProvider::LaunchFolder::Split((__int64)v43, (struct wil::details::IFailureCallback *)v44);
  *a1 = 0LL;
  v21 = 1;
  v35[0] = v12;
  v26 = 0LL;
  v35[1] = v5;
  v27 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v35[2] = v13;
  v36 = v22;
  v37 = v11 >= 0;
  v38 = v6;
  v39 = IsCallingProcessLowIL;
  v40 = *(_QWORD *)v25;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v41,
    (const struct Windows::Internal::AsyncWindowOperation *)&v30);
  LauncherDesktopProvider::LaunchFolder::LaunchFolder(
    (LauncherDesktopProvider::LaunchFolder *)v42,
    (const struct LauncherDesktopProvider::LaunchFolder *)v44);
  *(_DWORD *)v25 = 1;
  *(_QWORD *)&v25[4] = 4LL;
  v15 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_3709a602d09bc33f87830de0260d9116___(
          (__int64)v25,
          (__int64)a1,
          v14,
          v29,
          *(__int64 *)v28,
          (__int64)v35);
  lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_(v35);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v43,
    v15);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1242LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_11;
  }
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v44);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v32 + 1);
  v16 = v32;
  if ( (_QWORD)v32 )
  {
    *(_QWORD *)&v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  *(_QWORD *)v19 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v20 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v43);
  return a1;
}
