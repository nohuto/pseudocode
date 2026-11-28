/*
 * XREFs of _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801AAEE0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAEE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E4DC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x18019CE28 (--$LaunchAttemptedFromModernAppOnNonUIThread@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@La.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x18019CEC8 (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@333PEAUHWND__@@@Z @ 0x1801A06F0 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801A635C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A7178 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801A7EA4 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=5
HRESULT __fastcall lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator()(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        Windows::Storage::IStorageFile *storageFile,
        Windows::System::ILauncherOptions *launcherOptions,
        Windows::System::ILauncherOptions *result,
        __int64 a6)
{
  HRESULT v7; // ebx
  __int64 v10; // r13
  LauncherDesktopProvider::LaunchUri *v11; // rsi
  const _GUID *v12; // rdx
  HRESULT WindowData; // ebx
  Windows::System::ILauncherOptions *pOptions; // r14
  HRESULT v15; // eax
  HRESULT v16; // eax
  Microsoft::WRL::Wrappers::HString targetPFN; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> disableWindow; // [rsp+78h] [rbp-88h] BYREF
  HWND__ *ownerWindow; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *Extension[3]; // [rsp+88h] [rbp-78h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+A0h] [rbp-60h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]
  Microsoft::WRL::Wrappers::HString extension; // [rsp+190h] [rbp+90h] BYREF

  Extension[1] = (wchar_t *)-2LL;
  v7 = (int)storageFile;
  v10 = a6;
  if ( hr == Wait && (int)storageFile >= 0 )
  {
    v11 = (LauncherDesktopProvider::LaunchUri *)(stage + 80);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(stage + 80),
      &continuation);
    ownerWindow = 0LL;
    if ( *(_BYTE *)(stage + 45)
      && Windows::Internal::AsyncWindowOperation::GetOwner(
           (Windows::Internal::AsyncWindowOperation *)(stage + 48),
           &ownerWindow) < 0 )
    {
      LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
        v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 16));
    }
    disableWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&disableWindow);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(stage + 48),
                   v12,
                   (void **)&disableWindow.ptr_);
    if ( WindowData >= 0 )
    {
      targetPFN.hstr_ = 0LL;
      pOptions = result;
      if ( result )
      {
        WindowsDeleteString(targetPFN.hstr_);
        targetPFN.hstr_ = 0LL;
        v15 = pOptions->get_PreferredApplicationPackageFamilyName(pOptions, &targetPFN.hstr_);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x2E7u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
      }
      extension.hstr_ = 0LL;
      if ( launcherOptions )
      {
        WindowsDeleteString(extension.hstr_);
        extension.hstr_ = 0LL;
        v16 = launcherOptions->get_TreatAsUntrusted(launcherOptions, (unsigned __int8 *)&extension);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x2EDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      }
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        &launchHelper,
        *(HSTRING__ **)(*(_QWORD *)stage + 8LL),
        0,
        *(const wchar_t **)(stage + 8),
        *(PROCESS_UICONTEXT *)(stage + 40),
        *(_BYTE *)(stage + 44),
        *(void **)(stage + 32),
        disableWindow.ptr_,
        pOptions,
        0LL,
        *(_BYTE *)(stage + 45),
        *(_BYTE *)(stage + 46),
        ownerWindow != 0LL);
      ownerWindow = (HWND__ *)WindowsGetStringRawBuffer(targetPFN.hstr_, 0LL);
      Extension[0] = (wchar_t *)WindowsGetStringRawBuffer(extension.hstr_, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        (LauncherDesktopProvider::LaunchFiles *)v11,
        (CMemString<CMemString_PolicyCoTaskMem> *)(stage + 8),
        (const wchar_t **)Extension,
        (const wchar_t **)&ownerWindow);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFile(
                     &launchHelper,
                     (Windows::Storage::IStorageFile *)launcherOptions,
                     *(const wchar_t **)(stage + 16),
                     *(const wchar_t **)(stage + 24));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._spFallbackUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pOptions);
      WindowsDeleteString(extension.hstr_);
      extension.hstr_ = 0LL;
      WindowsDeleteString(targetPFN.hstr_);
      targetPFN.hstr_ = 0LL;
    }
    *(_DWORD *)(v10 + 16) = (unsigned int)WindowData >> 31;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      WindowData);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&disableWindow);
    if ( continuation.m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
    wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 48),
           hr,
           v7,
           (const Windows::Internal::CResultBase *)v10);
}
