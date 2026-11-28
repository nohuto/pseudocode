/*
 * XREFs of _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1801AAD10 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAD10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x18019CE28 (--$LaunchAttemptedFromModernAppOnNonUIThread@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@La.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x18019CF90 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@333PEAUHWND__@@@Z @ 0x1801A06F0 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801A635C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A7178 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801A8388 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AC1CC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall lambda_30e42324c814e2e1385d83f1852056a1_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Storage::IStorageFolder *storageFolder,
        Windows::Storage::IStorageFolder *folderOptions,
        Windows::System::IFolderLauncherOptions *result,
        __int64 a6)
{
  HRESULT v7; // edi
  __int64 v10; // r15
  LauncherDesktopProvider::LaunchUri *v11; // rdi
  __int64 v12; // r8
  const _GUID *v13; // rdx
  HRESULT WindowData; // esi
  HWND__ *phwnd; // [rsp+78h] [rbp-90h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+80h] [rbp-88h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-40h]
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+D0h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> disableWindow; // [rsp+178h] [rbp+70h] BYREF

  *(_QWORD *)&continuation.m_callContext.contextId = -2LL;
  v7 = (int)storageFolder;
  v10 = a6;
  if ( hr == Wait && (int)storageFolder >= 0 )
  {
    v11 = (LauncherDesktopProvider::LaunchUri *)(stage + 64);
    v12 = *(_QWORD *)(stage + 112);
    if ( *(_DWORD *)v12 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName,
        v11,
        (const wil::details::StoredCallContextInfo *)(v12 + 40));
    }
    else
    {
      memset_0(&continuation.m_callContext.contextName, 0, 0x20uLL);
      memset(&continuation.m_callbackHolder.m_pCallback, 0, 28);
      v18 = 0LL;
    }
    if ( *(_BYTE *)(stage + 29)
      && Windows::Internal::AsyncWindowOperation::GetOwner(
           (Windows::Internal::AsyncWindowOperation *)(stage + 32),
           &phwnd) < 0 )
    {
      LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
        v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8));
    }
    disableWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&disableWindow);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(stage + 32),
                   v13,
                   (void **)&disableWindow.ptr_);
    if ( WindowData >= 0 )
    {
      phwnd = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner((Windows::Internal::AsyncWindowOperation *)(stage + 32), &phwnd);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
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
        phwnd != 0LL);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
        (LauncherDesktopProvider::LaunchFolder *)v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)stage);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                     (CBrokeredLauncher::CLaunchHelper *)&launchHelper._processId,
                     folderOptions,
                     *(const wchar_t **)(stage + 8));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._fCallerHasIntranetCapability);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pFolderOptions);
    }
    *(_BYTE *)(v10 + 16) = WindowData >= 0;
    wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)v11,
      WindowData);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&disableWindow);
    if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 32),
           hr,
           v7,
           (const Windows::Internal::CResultBase *)v10);
}
