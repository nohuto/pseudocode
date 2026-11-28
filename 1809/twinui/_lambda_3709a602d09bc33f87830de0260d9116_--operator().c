/*
 * XREFs of _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800A8410 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1800A8410.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x180131018 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180135308 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x180135614 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180136AC8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x180136B44 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x18013992C (-ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x18013B1A0 (-FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18013BAE8 (-GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18013C8A0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D874 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18013E888 (-IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18013EEE8 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180143BF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_3709a602d09bc33f87830de0260d9116_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct Windows::Storage::IStorageFolder *a4,
        __int64 a5,
        __int64 a6)
{
  int WindowData; // ebx
  __int64 v10; // r15
  struct wil::details::IFailureCallback *v11; // r14
  _DWORD *v12; // r8
  void **v13; // rax
  const struct _GUID *v14; // rdx
  __int64 v16; // [rsp+80h] [rbp-80h] BYREF
  HWND v17[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v18[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+D0h] [rbp-30h]
  int v21; // [rsp+D8h] [rbp-28h]
  __int64 v22; // [rsp+E0h] [rbp-20h]
  _BYTE v23[160]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  struct Windows::Storage::IStorageFolder *v25; // [rsp+1A0h] [rbp+A0h] BYREF
  bool v26; // [rsp+1A8h] [rbp+A8h]

  v17[1] = (HWND)-2LL;
  WindowData = a3;
  v10 = a6;
  if ( a2 != 1 || a3 < 0 )
    return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, (unsigned int)WindowData, v10);
  v11 = (struct wil::details::IFailureCallback *)(a1 + 72);
  v12 = *(_DWORD **)(a1 + 120);
  if ( *v12 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v18,
      v11,
      (const struct wil::details::StoredCallContextInfo *)(v12 + 10));
  }
  else
  {
    memset_0(v18, 0, sizeof(v18));
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v22 = 0LL;
  }
  v25 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v26 = a4 != 0LL;
  if ( a4 )
  {
LABEL_12:
    if ( WindowData < 0 )
      goto LABEL_16;
LABEL_13:
    v16 = 0LL;
    v13 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(&v16);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                   v14,
                   v13);
    if ( WindowData >= 0 )
    {
      v17[0] = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner((Windows::Internal::AsyncWindowOperation *)(a1 + 40), v17);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        v23,
        0LL,
        0LL,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 24),
        *(_BYTE *)(a1 + 28),
        *(_QWORD *)(a1 + 16),
        v16,
        0LL,
        a5,
        *(_BYTE *)(a1 + 29),
        *(_BYTE *)(a1 + 30),
        0,
        v17[0] != 0LL);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(v11, a1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                     (CBrokeredLauncher::CLaunchHelper *)v23,
                     a4,
                     *(const unsigned __int16 **)(a1 + 8),
                     v26);
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_16;
  }
  WindowData = CBrokeredLauncher::GetFolderFromPath(*(HSTRING *)(a1 + 32), &v25);
  if ( WindowData < 0 )
  {
    LauncherDesktopProvider::LaunchFolder::ConstructFolderFailure(v11);
    a4 = v25;
    goto LABEL_12;
  }
  a4 = v25;
  if ( !*(_BYTE *)(a1 + 30) || !CBrokeredLauncher::IsFolderInRestrictedNamespace(v25) )
    goto LABEL_13;
  WindowData = -2147024809;
  LauncherDesktopProvider::LaunchFolder::FolderIsRestrictedNamespace(v11);
LABEL_16:
  *(_BYTE *)(v10 + 16) = WindowData >= 0;
  if ( WindowData < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D2,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)WindowData);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v11,
    (unsigned int)WindowData);
  WindowData = 0;
  if ( a4 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)a4 + 16LL))(a4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v18);
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, (unsigned int)WindowData, v10);
}
