/*
 * XREFs of _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x18015244C (Windows--Internal--COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859___ea_18015244C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A0E5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A1220 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A182C (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x180151030 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ?ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x18015832C (-ConstructFolderFailure@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x180159690 (-FolderIsRestrictedNamespace@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015A104 (-GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@.c)
 *     ?IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015CA30 (-IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015D168 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180160DF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_199f227b294e284310c9e02ecc98f859_::operator()(
        __int64 stage,
        unsigned int hr,
        Windows::Storage::IStorageFolder *storageFolder,
        Windows::Storage::IStorageFolder *folderOptions,
        Windows::System::IFolderLauncherOptions *result,
        __int64 a6)
{
  HRESULT FolderFromPath; // ebx
  __int64 v10; // r15
  LauncherDesktopProvider::LaunchFolder *v11; // r14
  __int64 v12; // r8
  const _GUID *v13; // rdx
  Microsoft::WRL::ComPtr<IDisableWindow> disableWindow; // [rsp+80h] [rbp-80h] BYREF
  HWND__ *ownerWindow[3]; // [rsp+88h] [rbp-78h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+A0h] [rbp-60h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> folder; // [rsp+1A0h] [rbp+A0h] BYREF
  bool recreateStorageFolder; // [rsp+1A8h] [rbp+A8h]

  ownerWindow[1] = (HWND__ *)-2LL;
  FolderFromPath = (int)storageFolder;
  v10 = a6;
  if ( hr != 1 || (int)storageFolder < 0 )
    return Windows::Internal::AsyncWindowOperation::ManageStage(
             (Windows::Internal::AsyncWindowOperation *)(stage + 40),
             hr,
             (unsigned int)FolderFromPath,
             (const Windows::Internal::CResultBase *)v10);
  v11 = (LauncherDesktopProvider::LaunchFolder *)(stage + 72);
  v12 = *(_QWORD *)(stage + 120);
  if ( *(_DWORD *)v12 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      &continuation,
      v11,
      (const wil::details::StoredCallContextInfo *)(v12 + 40));
  }
  else
  {
    memset_0(&continuation, 0, 0x20uLL);
    memset(&continuation.m_callbackHolder, 0, 28);
    continuation.m_callbackHolder.m_pCallContext = 0LL;
  }
  folder.ptr_ = folderOptions;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&folder);
  if ( folderOptions )
  {
    recreateStorageFolder = 1;
  }
  else
  {
    recreateStorageFolder = 0;
    FolderFromPath = CBrokeredLauncher::GetFolderFromPath(*(HSTRING__ **)(*(_QWORD *)(stage + 32) + 8LL), &folder.ptr_);
    if ( FolderFromPath >= 0 )
    {
      folderOptions = folder.ptr_;
      if ( !*(_BYTE *)(stage + 30) || !CBrokeredLauncher::IsFolderInRestrictedNamespace(folder.ptr_) )
        goto LABEL_14;
      FolderFromPath = -2147024809;
      LauncherDesktopProvider::LaunchFolder::FolderIsRestrictedNamespace(v11);
      goto LABEL_17;
    }
    LauncherDesktopProvider::LaunchFolder::ConstructFolderFailure(v11);
    folderOptions = folder.ptr_;
  }
  if ( FolderFromPath >= 0 )
  {
LABEL_14:
    disableWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&disableWindow);
    FolderFromPath = Windows::Internal::AsyncWindowOperation::GetWindowData(
                       (Windows::Internal::AsyncWindowOperation *)(stage + 40),
                       v13,
                       (void **)&disableWindow.ptr_);
    if ( FolderFromPath >= 0 )
    {
      ownerWindow[0] = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner(
        (Windows::Internal::AsyncWindowOperation *)(stage + 40),
        ownerWindow);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        &launchHelper,
        0LL,
        0,
        *(const wchar_t **)stage,
        *(PROCESS_UICONTEXT *)(stage + 24),
        *(_BYTE *)(stage + 28),
        *(void **)(stage + 16),
        disableWindow.ptr_,
        0LL,
        result,
        *(_BYTE *)(stage + 29),
        *(_BYTE *)(stage + 30),
        None,
        ownerWindow[0] != 0LL);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
        v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)stage);
      FolderFromPath = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                         &launchHelper,
                         folderOptions,
                         *(const wchar_t **)(stage + 8),
                         recreateStorageFolder);
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(&launchHelper);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&disableWindow);
  }
LABEL_17:
  *(_BYTE *)(v10 + 16) = FolderFromPath >= 0;
  if ( FolderFromPath < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x53Fu,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      FolderFromPath);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v11,
    FolderFromPath);
  FolderFromPath = 0;
  if ( folderOptions )
  {
    folder.ptr_ = 0LL;
    folderOptions->Release(folderOptions);
  }
  if ( continuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 40),
           hr,
           (unsigned int)FolderFromPath,
           (const Windows::Internal::CResultBase *)v10);
}
