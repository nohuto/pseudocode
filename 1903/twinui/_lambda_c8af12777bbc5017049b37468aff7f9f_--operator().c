/*
 * XREFs of _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152370 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f___ea_180152370.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800664BC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800A0D58 (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_Tlg.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A0E5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A1220 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A182C (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x180150F60 (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015CBE0 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_c8af12777bbc5017049b37468aff7f9f_::operator()(
        __int64 stage,
        unsigned int hr,
        Windows::Storage::IStorageFile *storageFile,
        Windows::System::ILauncherOptions *launcherOptions,
        Windows::System::ILauncherOptions *correlationId,
        ITelemetryCorrelationVector *result,
        __int64 a7)
{
  unsigned int v8; // edi
  __int64 v11; // r13
  LauncherDesktopProvider::LaunchFiles *v12; // r14
  const _GUID *v13; // rdx
  HRESULT WindowData; // edi
  Windows::System::ILauncherOptions *pOptions; // rdi
  HRESULT v16; // eax
  HRESULT v17; // eax
  Microsoft::WRL::Wrappers::HString targetPFN; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> disableWindow; // [rsp+88h] [rbp-78h] BYREF
  HWND__ *ownerWindow; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *Extension[3]; // [rsp+98h] [rbp-68h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+B0h] [rbp-50h] BYREF
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]
  Microsoft::WRL::Wrappers::HString extension; // [rsp+1A0h] [rbp+A0h] BYREF

  Extension[1] = (wchar_t *)-2LL;
  v8 = (unsigned int)storageFile;
  v11 = a7;
  if ( hr == 1 && (int)storageFile >= 0 )
  {
    v12 = (LauncherDesktopProvider::LaunchFiles *)(stage + 72);
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(stage + 72),
      &continuation);
    disableWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&disableWindow);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(stage + 40),
                   v13,
                   (void **)&disableWindow.ptr_);
    if ( WindowData >= 0 )
    {
      targetPFN.hstr_ = 0LL;
      pOptions = correlationId;
      if ( correlationId )
      {
        WindowsDeleteString(targetPFN.hstr_);
        targetPFN.hstr_ = 0LL;
        v16 = pOptions->get_PreferredApplicationPackageFamilyName(pOptions, &targetPFN.hstr_);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x3CAu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      }
      extension.hstr_ = 0LL;
      if ( launcherOptions )
      {
        WindowsDeleteString(extension.hstr_);
        extension.hstr_ = 0LL;
        v17 = launcherOptions->get_TreatAsUntrusted(launcherOptions, (unsigned __int8 *)&extension);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x3D0u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
      }
      ownerWindow = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner(
        (Windows::Internal::AsyncWindowOperation *)(stage + 40),
        &ownerWindow);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        &launchHelper,
        result,
        0,
        *(const wchar_t **)stage,
        *(PROCESS_UICONTEXT *)(stage + 32),
        *(_BYTE *)(stage + 36),
        *(void **)(stage + 24),
        disableWindow.ptr_,
        pOptions,
        0LL,
        *(_BYTE *)(stage + 37),
        *(_BYTE *)(stage + 38),
        None,
        ownerWindow != 0LL);
      ownerWindow = (HWND__ *)WindowsGetStringRawBuffer(targetPFN.hstr_, 0LL);
      Extension[0] = (wchar_t *)WindowsGetStringRawBuffer(extension.hstr_, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        v12,
        (CMemString<CMemString_PolicyCoTaskMem> *)stage,
        (const wchar_t **)Extension,
        (const wchar_t **)&ownerWindow);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFile(
                     &launchHelper,
                     (Windows::Storage::IStorageFile *)launcherOptions,
                     *(const wchar_t **)(stage + 8),
                     *(const wchar_t **)(stage + 16));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(&launchHelper);
      WindowsDeleteString(extension.hstr_);
      extension.hstr_ = 0LL;
      WindowsDeleteString(targetPFN.hstr_);
      targetPFN.hstr_ = 0LL;
    }
    *(_DWORD *)(v11 + 16) = (unsigned int)WindowData >> 31;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      WindowData);
    v8 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&disableWindow);
    if ( continuation.m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
    wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 40),
           hr,
           v8,
           (const Windows::Internal::CResultBase *)v11);
}
