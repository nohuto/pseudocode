/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x180031E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowManagementEvents::PerformDelayedInitialization(WindowManagementEvents *this)
{
  int Service; // eax
  unsigned int LastError; // edi
  HWND Window; // rbx
  HRESULT v5; // eax
  unsigned int v7; // edx
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-1h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IRequestTrustedComponentForegroundControlInitialization> foregroundControlInitialization; // [rsp+C8h] [rbp+67h] BYREF

  foregroundControlInitialization.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundControlInitialization);
  Service = IUnknown_QueryService(
              this[-1].m_windowGroupingEvents.ptr_,
              &IID_IRequestTrustedComponentForegroundControlInitialization,
              &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
              (void **)&foregroundControlInitialization.ptr_);
  LastError = Service;
  if ( Service < 0 )
  {
    v7 = 108;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      Service);
    goto LABEL_8;
  }
  Service = foregroundControlInitialization.ptr_->InitializeTrustedComponentForegroundControl(
              foregroundControlInitialization.ptr_,
              &CLSID_WindowManagementEvents);
  LastError = Service;
  if ( Service < 0 )
  {
    v7 = 110;
    goto LABEL_11;
  }
  LODWORD(wcex.lpfnWndProc) = 80;
  memset_0((char *)&wcex.lpfnWndProc + 4, 0, 0x4CuLL);
  HIDWORD(wcex.hInstance) = 8;
  *(_QWORD *)&wcex.cbClsExtra = CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  wcex.hIcon = (HICON__ *)&CLSID_OpenControlPanel;
  wcex.hIconSm = (HICON__ *)L"WindowManagementEvents";
  RegisterClassExW((const WNDCLASSEXW *)&wcex.lpfnWndProc);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             pszStatus,
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             &this[-1].m_inputUsageEvents);
  if ( Window )
  {
    v5 = WindowManagementEvents::s_foregroundControl.ptr_->RegisterForWindowArrangementCallout(
           WindowManagementEvents::s_foregroundControl.ptr_,
           (HWND__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>::IWindowManagementEvents::IUnknown::__vftable,
           1);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x87u,
        "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        v5);
    }
    else
    {
      Window = 0LL;
      LastError = 0;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x84u,
                  "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp");
  }
  if ( Window )
    DestroyWindow(Window);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundControlInitialization);
  return LastError;
}
