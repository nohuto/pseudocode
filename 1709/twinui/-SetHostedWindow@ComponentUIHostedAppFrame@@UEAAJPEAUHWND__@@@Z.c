/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x180366C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x180365200 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180365268 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x180365CB4 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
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
    v4 = 368;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"CrossProcessParentHWND", this->CImpWndProc::__vftable) )
  {
    v4 = 369;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 374;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW((HWND)this->m_weakRefEventSink.ptr_, L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 375;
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Cu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
      return v7;
    }
    eventSink.ptr_->OnWindowHosted(eventSink.ptr_, (HWND__ *)this->m_weakRefEventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
  }
  eventSink.ptr_ = (IHostedApplicationEventSink *)this->CImpWndProc::__vftable;
  started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___(
              (CCrashDetector *)&this->m_showApplication,
              (HWND__ *)this->m_weakRefEventSink.ptr_,
              (CCrashDetector::CHandler_vtbl **)&eventSink);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x181u,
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x183u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v9);
  return v10;
}
