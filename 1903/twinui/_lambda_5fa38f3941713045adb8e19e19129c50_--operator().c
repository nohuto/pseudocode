/*
 * XREFs of _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18015FA00 (Windows--Internal--COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50___ea_18015FA00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A1220 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A182C (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5fa38f3941713045adb8e19e19129c50_::operator()(
        __int64 stage,
        unsigned int hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  const _GUID *v8; // rdx
  int WindowData; // ebx
  __int64 v10; // rcx
  char v11; // bl
  char isCallerLowIL; // di
  char callerUsesCoreWindow; // si
  Windows::System::ILauncherOptions *pOptions; // rbp
  IDisableWindow *pDisableWindow; // r14
  void *hCallerToken; // r15
  char fCallerHasIntranetCapability; // r12
  const wchar_t *StringRawBuffer; // rax
  CBrokeredLauncher::CLaunchHelper launchHelper; // [rsp+90h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IDisableWindow> spDisable; // [rsp+140h] [rbp+8h] BYREF
  HRESULT v22; // [rsp+148h] [rbp+10h]
  __int64 v23; // [rsp+158h] [rbp+20h]

  v23 = a4;
  v22 = hr;
  v4 = a4;
  v5 = (unsigned int)result;
  v6 = hr;
  if ( hr == 1 && (int)result >= 0 )
  {
    spDisable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDisable);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)stage,
                   v8,
                   (void **)&spDisable.ptr_);
    if ( WindowData >= 0 )
    {
      v10 = *(_QWORD *)(stage + 40);
      v11 = *(_BYTE *)(v10 + 100);
      isCallerLowIL = *(_BYTE *)(v10 + 99);
      callerUsesCoreWindow = *(_BYTE *)(v10 + 97);
      pOptions = *(Windows::System::ILauncherOptions **)(v10 + 112);
      pDisableWindow = spDisable.ptr_;
      hCallerToken = *(void **)(v10 + 104);
      fCallerHasIntranetCapability = *(_BYTE *)(v10 + 96);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 80), 0LL);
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
        (LaunchHelperOptions)(v11 != 0),
        1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     &launchHelper,
                     *(Windows::Foundation::IUriRuntimeClass **)(*(_QWORD *)(stage + 40) + 120LL));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(&launchHelper);
      v4 = v23;
      v6 = v22;
    }
    *(_BYTE *)(v4 + 16) = WindowData >= 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDisable);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)stage,
           v6,
           v5,
           (const Windows::Internal::CResultBase *)v4);
}
