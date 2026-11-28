/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015C9A0 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015CA70 (-LaunchFolderPathAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperation@_N@Founda.c)
 *     ?LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015CB40 (-LaunchFolderPathForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@P.c)
 *     ?LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOptions@System@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@5@@Z @ 0x18015CC30 (-LaunchFolderPathWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUHSTRING__@@PEAUIFolderLauncherOpti.c)
 *     ?LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@34@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015CD00 (-LaunchFolderPathWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUH.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015CE00 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004F3D8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800A5AC8 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_81f65fd12401e7d0ada18c72800aa28a___ @ 0x1800BB364 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1800BB364.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a__0 @ 0x1800BB8A8 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--_lambda_81f65fd12401e7d0ada18c72800aa28a__0.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB9B4 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--__lambda_81f65fd12401e7d0ada18c72800aa28a_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x180151018 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAPEBG@Z @ 0x180151824 (--$LaunchAttemptedFromModernAppOnNonUIThread@PEBG@LaunchUri@LauncherDesktopProvider@@QEAAX$$QEAP.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180153DE0 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180153DE0.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180155AC0 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ @ 0x18015FB98 (-ShouldBlockNonUIThread@CBrokeredLauncher@@CA_NXZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x18015FE84 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180160038 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801602C0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180160BC0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18041C60C (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=16
_QWORD *__fastcall CBrokeredLauncher::_LaunchFolderAsync(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  void **v9; // r8
  unsigned __int16 *v10; // rbx
  void *v11; // rdx
  enum WELL_KNOWN_SID_TYPE v12; // ecx
  void **v13; // r9
  void *v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // esi
  __int64 v20; // rcx
  char *v21; // rcx
  bool v23; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[15]; // [rsp+61h] [rbp-9Fh] BYREF
  void *v25; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  _DWORD v28[3]; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 *v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v31[12]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h] BYREF
  int v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h]
  _QWORD *v37; // [rsp+E0h] [rbp-20h]
  _QWORD v38[40]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v39[40]; // [rsp+230h] [rbp+130h] BYREF
  int v40[96]; // [rsp+370h] [rbp+270h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v36 = -2LL;
  v37 = a1;
  *(_QWORD *)v31 = a3;
  v27 = 0;
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v38);
  v38[0] = &LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity((LauncherDesktopProvider::LaunchFolder *)v38);
  *(_QWORD *)&v28[1] = 0LL;
  v25 = 0LL;
  v29 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel(
    (enum PROCESS_UICONTEXT *)v28,
    (unsigned __int16 **)&v28[1],
    &v25,
    &v29,
    &v23);
  v10 = v29;
  if ( v23 && !(unsigned int)CBrokeredLauncher::TryGetWindowIdOfCallerViaCoreWindow(v8, v7, v9) )
  {
    v26 = v10;
    LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<unsigned short const *>(
      (__int64)v38,
      (LPCWSTR *)&v26);
    if ( CBrokeredLauncher::ShouldBlockNonUIThread() )
    {
      OriginateErrorWithResourceString(0x8000000E, (HINSTANCE)&_ImageBase, 0x2D00u);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4F6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x8000000ELL);
      __debugbreak();
    }
  }
  v24[1] = CBrokeredLauncher::IsCallingProcessLowIL();
  if ( CheckAndGetCapability(v12, v11, (int *)&v24[7], v13) < 0 || (v24[0] = 1, !*(_DWORD *)&v24[7]) )
    v24[0] = 0;
  v26 = *(LPVOID *)&v28[1];
  *(_QWORD *)&v28[1] = 0LL;
  pv = v10;
  v29 = 0LL;
  v14 = v25;
  v25 = 0LL;
  *(_QWORD *)&v24[7] = v14;
  CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>(&v30);
  v15 = v30;
  v16 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v30 + 8), (HSTRING *)v31);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x500,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  v33 = 0LL;
  v34 = 7;
  v35 = 0LL;
  LauncherDesktopProvider::LaunchFolder::Split((__int64)v38, (struct wil::details::IFailureCallback *)v39);
  *a1 = 0LL;
  v27 = 1;
  v17 = lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a__0(
          (__int64)v40,
          &v26,
          &pv,
          (__int64 *)&v24[7],
          v28,
          v24,
          &v23,
          &v24[1],
          &v30,
          (struct Windows::Internal::AsyncWindowOperation *)&v33);
  *(_DWORD *)v31 = 1;
  *(_QWORD *)&v31[4] = 4LL;
  v19 = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_81f65fd12401e7d0ada18c72800aa28a___(
          (__int64)v31,
          (__int64)a1,
          v18,
          a2,
          a4,
          v17);
  lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_((__int64)v40);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v38,
    v19);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x552,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v19);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35 + 1);
  v20 = v35;
  if ( (_QWORD)v35 )
  {
    *(_QWORD *)&v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v15 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v21 = *(char **)&v24[7];
  *(_QWORD *)&v24[7] = 0LL;
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v21);
  CoTaskMemFree(pv);
  CoTaskMemFree(v26);
  CoTaskMemFree(0LL);
  v25 = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)v38);
  return a1;
}
