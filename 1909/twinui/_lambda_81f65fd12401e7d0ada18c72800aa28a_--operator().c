/*
 * XREFs of _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x1800BB66C (Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a___ea_1800BB66C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A325C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A3620 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A3B74 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x18015199C (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180157A1C (-ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180158D80 (-FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1801597F4 (-GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@.c)
 *     ?IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015C190 (-IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015C8D8 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801602C0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_81f65fd12401e7d0ada18c72800aa28a_::operator()(
        __int64 a1,
        int a2,
        int a3,
        struct Windows::Storage::IStorageFolder *a4,
        __int64 a5,
        __int64 a6)
{
  int FolderFromPath; // ebx
  __int64 v10; // r15
  bool v11; // r13
  struct wil::details::IFailureCallback *v12; // r14
  _DWORD *v13; // r8
  void **v14; // rax
  const struct _GUID *v15; // rdx
  __int64 v17; // [rsp+80h] [rbp-80h] BYREF
  HWND v18[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  int v22; // [rsp+D8h] [rbp-28h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  _BYTE v24[112]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  struct Windows::Storage::IStorageFolder *v26; // [rsp+190h] [rbp+90h] BYREF

  v18[1] = (HWND)-2LL;
  FolderFromPath = a3;
  v10 = a6;
  if ( a2 != 1 )
    return Windows::Internal::AsyncWindowOperation::ManageStage(
             a1 + 40,
             a2,
             FolderFromPath,
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10);
  v11 = 0;
  if ( a3 < 0 )
    return Windows::Internal::AsyncWindowOperation::ManageStage(
             a1 + 40,
             a2,
             FolderFromPath,
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10);
  v12 = (struct wil::details::IFailureCallback *)(a1 + 72);
  v13 = *(_DWORD **)(a1 + 120);
  if ( *v13 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v19,
      v12,
      (const struct wil::details::StoredCallContextInfo *)(v13 + 10));
  }
  else
  {
    memset_0(v19, 0, sizeof(v19));
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v23 = 0LL;
  }
  v26 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
  if ( a4 )
  {
    v11 = 1;
  }
  else
  {
    FolderFromPath = CBrokeredLauncher::GetFolderFromPath(*(HSTRING *)(*(_QWORD *)(a1 + 32) + 8LL), &v26);
    if ( FolderFromPath >= 0 )
    {
      a4 = v26;
      if ( !*(_BYTE *)(a1 + 30) || !CBrokeredLauncher::IsFolderInRestrictedNamespace(v26) )
        goto LABEL_14;
      FolderFromPath = -2147024809;
      LauncherDesktopProvider::LaunchFolder::FolderIsRestrictedNamespace(v12);
      goto LABEL_17;
    }
    LauncherDesktopProvider::LaunchFolder::ConstructFolderFailure(v12);
    a4 = v26;
  }
  if ( FolderFromPath >= 0 )
  {
LABEL_14:
    v17 = 0LL;
    v14 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v17);
    FolderFromPath = Windows::Internal::AsyncWindowOperation::GetWindowData(
                       (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                       v15,
                       v14);
    if ( FolderFromPath >= 0 )
    {
      v18[0] = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 40), v18);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v24,
        0LL,
        0,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 24),
        *(_BYTE *)(a1 + 28),
        *(_QWORD *)(a1 + 16),
        v17,
        0LL,
        a5,
        *(_BYTE *)(a1 + 29),
        *(_BYTE *)(a1 + 30),
        0,
        v18[0] != 0LL);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(v12, a1);
      FolderFromPath = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                         (CBrokeredLauncher::CLaunchHelper *)v24,
                         a4,
                         *(const unsigned __int16 **)(a1 + 8),
                         v11);
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
LABEL_17:
  *(_BYTE *)(v10 + 16) = FolderFromPath >= 0;
  if ( FolderFromPath < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54A,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)FolderFromPath);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v12,
    (unsigned int)FolderFromPath);
  FolderFromPath = 0;
  if ( a4 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)a4 + 16LL))(a4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 40,
           a2,
           FolderFromPath,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10);
}
