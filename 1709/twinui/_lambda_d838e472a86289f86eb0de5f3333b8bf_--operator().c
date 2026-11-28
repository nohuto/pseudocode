/*
 * XREFs of _lambda_d838e472a86289f86eb0de5f3333b8bf_::operator() @ 0x1801A2D54
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncStagedLambda__lambda_d838e472a86289f86eb0de5f3333b8bf____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1801AAB40 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncStagedLambda__lambda_d838e472a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@333PEAUHWND__@@@Z @ 0x1801A06F0 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUHSTRING__@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDis.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A7178 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall lambda_d838e472a86289f86eb0de5f3333b8bf_::operator()(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  HRESULT v5; // ebx
  Windows::Internal::AsyncStage v6; // edi
  const _GUID *v8; // rdx
  int WindowData; // ebx
  __int64 v10; // rcx
  bool isCallerLowIL; // r14
  bool callerUsesCoreWindow; // bp
  Windows::System::ILauncherOptions *pOptions; // rdi
  IDisableWindow *pDisableWindow; // rsi
  void *hCallerToken; // rbx
  bool fCallerHasIntranetCapability; // r15
  const wchar_t *StringRawBuffer; // rax
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+80h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+130h] [rbp+8h] BYREF
  HRESULT v21; // [rsp+138h] [rbp+10h]

  v21 = hr;
  v5 = (int)result;
  v6 = hr;
  if ( hr == 1 && (int)result >= 0 )
  {
    spDisable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)stage,
                   v8,
                   (void **)&spDisable.ptr_);
    if ( WindowData >= 0 )
    {
      v10 = *(_QWORD *)(stage + 40);
      isCallerLowIL = (*(_BYTE *)(v10 + 104) & 8) != 0;
      callerUsesCoreWindow = (*(_BYTE *)(v10 + 104) & 2) != 0;
      pOptions = *(Windows::System::ILauncherOptions **)(v10 + 120);
      pDisableWindow = spDisable.ptr_;
      hCallerToken = *(void **)(v10 + 112);
      fCallerHasIntranetCapability = *(_BYTE *)(v10 + 104) & 1;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 88), 0LL);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        &launchHelper,
        0LL,
        0,
        StringRawBuffer,
        *(PROCESS_UICONTEXT *)(stage + 32),
        fCallerHasIntranetCapability,
        hCallerToken,
        pDisableWindow,
        pOptions,
        0LL,
        callerUsesCoreWindow,
        isCallerLowIL,
        1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     &launchHelper,
                     *(Windows::Foundation::IUriRuntimeClass **)(*(_QWORD *)(stage + 40) + 128LL));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._spFallbackUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchHelper._pOptions);
      v6 = v21;
    }
    *(_BYTE *)(a4 + 16) = WindowData >= 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDisable);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)stage,
           v6,
           v5,
           (const Windows::Internal::CResultBase *)a4);
}
