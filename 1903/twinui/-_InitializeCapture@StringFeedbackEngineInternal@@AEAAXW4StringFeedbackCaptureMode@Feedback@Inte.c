/*
 * XREFs of ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237E30 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?shared_from_this@?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@2@XZ @ 0x1800BBDCC (-shared_from_this@-$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA-AV-$shared.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180237F38 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 *     ?_SetWindowsHook@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@HP6A_JH_K_J@Z@Z @ 0x180237F68 (-_SetWindowsHook@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x1802383B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180239D90 (--0ShadingEngine@@QEAA@XZ.c)
 *     ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023B4A0 (--0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall StringFeedbackEngineInternal::_InitializeCapture(
        StringFeedbackEngineInternal *this,
        Windows::Internal::Feedback::StringFeedbackCaptureMode captureMode,
        HWND__ *ownerWindowHandle,
        HSTRING__ *screenshotFilePath)
{
  __int64 v7; // r15
  ShadingEngine *v8; // rax
  std::mutex *v9; // rax
  std::mutex *v10; // r14
  std::mutex *v11; // rbx
  IShadingEngine *v12; // rax
  IShadingEngine *v13; // rax
  IShadingEngine *v14; // r12
  IShadingEngine *v15; // rdi
  std::shared_ptr<ViewInfoAuto> *v16; // rax
  std::unique_ptr<IShadingEngine> *p_m_shadingEngine; // r15
  IShadingEngine *Myptr; // rcx
  std::unique_ptr<ICaptureEngine const > *p_m_captureEngine; // r14
  const ICaptureEngine *v20; // rcx
  std::unique_ptr<ICaptureEngine const > captureEngine; // [rsp+40h] [rbp-71h] BYREF
  std::unique_ptr<IShadingEngine> shadingEngine; // [rsp+48h] [rbp-69h] BYREF
  std::unique_lock<std::mutex> lock; // [rsp+50h] [rbp-61h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (__cdecl*)(DPI_AWARENESS_CONTEXT__ *),&SetThreadDpiAwarenessContext,wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t> > > dpiContext; // [rsp+60h] [rbp-51h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (__cdecl*)(DPI_AWARENESS_CONTEXT__ *),&SetThreadDpiAwarenessContext,wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t> > > result[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v26; // [rsp+78h] [rbp-39h]
  std::shared_ptr<StringFeedbackEngineInternal> v27; // [rsp+80h] [rbp-31h] BYREF
  __int128 v28; // [rsp+90h] [rbp-21h]
  tagMSG msg; // [rsp+A0h] [rbp-11h] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > > keyboardHook; // [rsp+118h] [rbp+67h] BYREF
  HWND__ *v32; // [rsp+128h] [rbp+77h]

  v32 = ownerWindowHandle;
  v26 = -2LL;
  *(_QWORD *)&lock._Owns = &this->m_captureStateLock;
  LOBYTE(dpiContext.m_ptr) = 0;
  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  LOBYTE(dpiContext.m_ptr) = 1;
  result[0].m_ptr = (DPI_AWARENESS_CONTEXT__ *)this;
  result[1].m_ptr = (DPI_AWARENESS_CONTEXT__ *)&lock._Owns;
  v28 = *(_OWORD *)&result[0].m_ptr;
  LOBYTE(msg.hwnd) = 1;
  v7 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_QWORD *)(v7 + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x15Fu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  if ( GetCurrentThreadId() != this->m_captureThreadId )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x160u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  if ( this->m_captureStatus )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x161u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(result);
  PeekMessageW((LPMSG)&msg.message, 0LL, 0x400u, 0x400u, 0);
  v8 = (ShadingEngine *)operator new(0x70uLL);
  shadingEngine._Myptr = v8;
  if ( v8 )
  {
    ShadingEngine::ShadingEngine(v8);
    v10 = v9;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  lock._Pmtx = v10;
  v12 = (IShadingEngine *)operator new(0x20uLL);
  shadingEngine._Myptr = v12;
  if ( v12 )
  {
    CaptureEngine::CaptureEngine((CaptureEngine *)v12, screenshotFilePath, captureMode);
    v14 = v13;
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v14;
  shadingEngine._Myptr = v14;
  StringFeedbackEngineInternal::_SetWindowsHook(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > > *)&captureEngine,
    14,
    StringFeedbackEngineInternal::_MouseHook);
  StringFeedbackEngineInternal::_SetWindowsHook(&keyboardHook, 13, StringFeedbackEngineInternal::_KeyboardHook);
  v16 = (std::shared_ptr<ViewInfoAuto> *)std::enable_shared_from_this<StringFeedbackEngineInternal>::shared_from_this(
                                           &this->std::enable_shared_from_this<StringFeedbackEngineInternal>,
                                           (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v27);
  std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)(v7 + 32), v16);
  if ( v27._Rep )
    std::_Ref_count_base::_Decref(v27._Rep);
  if ( (std::unique_ptr<ICaptureEngine const > *)(v7 + 56) != &captureEngine )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > *)(v7 + 56),
      (HHOOK__ *)captureEngine._Myptr);
    captureEngine._Myptr = 0LL;
  }
  if ( (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > > *)(v7 + 48) != &keyboardHook )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > *)(v7 + 48),
      keyboardHook.m_ptr);
    keyboardHook.m_ptr = 0LL;
  }
  *(_DWORD *)(v7 + 24) = 0;
  *(_BYTE *)(v7 + 8) = 0;
  p_m_shadingEngine = &this->m_shadingEngine;
  if ( &this->m_shadingEngine != (std::unique_ptr<IShadingEngine> *)&lock )
  {
    v11 = 0LL;
    lock._Pmtx = 0LL;
    Myptr = p_m_shadingEngine->_Myptr;
    if ( v10 != (std::mutex *)p_m_shadingEngine->_Myptr )
    {
      if ( Myptr )
        ((void (__fastcall *)(IShadingEngine *, __int64))Myptr->~IShadingEngine)(Myptr, 1LL);
      p_m_shadingEngine->_Myptr = (IShadingEngine *)v10;
    }
  }
  p_m_captureEngine = &this->m_captureEngine;
  if ( &this->m_captureEngine != (std::unique_ptr<ICaptureEngine const > *)&shadingEngine )
  {
    v15 = 0LL;
    shadingEngine._Myptr = 0LL;
    v20 = p_m_captureEngine->_Myptr;
    if ( v14 != (IShadingEngine *)p_m_captureEngine->_Myptr )
    {
      if ( v20 )
        ((void (__fastcall *)(const ICaptureEngine *, __int64))v20->~ICaptureEngine)(v20, 1LL);
      p_m_captureEngine->_Myptr = (const ICaptureEngine *)v14;
    }
  }
  this->m_ownerWindowHandle = v32;
  this->m_captureStatus = Completed;
  WakeAllConditionVariable(&this->m_captureStateChanged._Cnd->cv);
  LOBYTE(msg.hwnd) = 0;
  if ( keyboardHook.m_ptr )
    UnhookWindowsHookEx(keyboardHook.m_ptr);
  if ( captureEngine._Myptr )
    UnhookWindowsHookEx((HHOOK)captureEngine._Myptr);
  if ( v15 )
    ((void (__fastcall *)(IShadingEngine *, __int64))v15->~IShadingEngine)(v15, 1LL);
  if ( v11 )
    ((void (__fastcall *)(std::mutex *, __int64))v11->_Mtx->cs.DebugInfo)(v11, 1LL);
  if ( result[0].m_ptr )
    SetThreadDpiAwarenessContext(result[0].m_ptr);
  if ( LOBYTE(dpiContext.m_ptr) )
    LeaveCriticalSection(**(LPCRITICAL_SECTION **)&lock._Owns);
}
