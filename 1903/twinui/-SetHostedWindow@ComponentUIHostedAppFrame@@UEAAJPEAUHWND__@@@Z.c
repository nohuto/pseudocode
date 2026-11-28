/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x180333560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x180330EDC (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FBC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x180331D1C (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::SetHostedWindow(
        ComponentUIHostedAppFrame *this,
        IWeakReference *hostedWindow)
{
  const char *v3; // r9
  unsigned int v4; // edx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int started; // eax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationEventSink> eventSink; // [rsp+40h] [rbp+8h] BYREF

  this->m_weakRefEventSink.ptr_ = hostedWindow;
  if ( !SetPropW((HWND)this->CImpWndProc::__vftable, L"CrossProcessChildHWND", hostedWindow) )
  {
    v4 = 410;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"CrossProcessParentHWND", this->CImpWndProc::__vftable) )
  {
    v4 = 411;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 416;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 417;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( this->m_coreWindowSiteAgileRef.m_ptr )
  {
    eventSink.ptr_ = 0LL;
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (Microsoft::WRL::WeakRef *)&this->m_coreWindowSiteAgileRef,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink> >)&eventSink);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1A6u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventSink);
      return v7;
    }
    eventSink.ptr_->OnWindowHosted(eventSink.ptr_, (HWND__ *)this->m_weakRefEventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventSink);
  }
  eventSink.ptr_ = (IHostedApplicationEventSink *)this->CImpWndProc::__vftable;
  started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___(
              (CCrashDetector *)&this->m_position.bottom,
              (HWND__ *)this->m_weakRefEventSink.ptr_,
              (CCrashDetector::CHandler_vtbl **)&eventSink);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1ABu,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      started);
    return v7;
  }
  v9 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
         (ComponentUIHostedAppFrame *)((char *)this - 8),
         (HWND)this->m_weakRefEventSink.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1ADu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v9);
  return v10;
}
