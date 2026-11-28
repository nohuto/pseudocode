/*
 * XREFs of ??0ShadingEngine@@QEAA@XZ @ 0x180239D90
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x180235B6C (--0mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x18023AEF0 (-reset@-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine@@CAXG@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x18023AF54 (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall ShadingEngine::ShadingEngine(ShadingEngine *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (__cdecl*)(unsigned short),&ShadingEngine::_UnregisterClass,wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t> > > *p_m_classRegistration; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (__cdecl*)(HWINEVENTHOOK__ *),&UnhookWinEvent,wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t> > > *p_m_windowEventHook; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__cdecl*)(HWND__ *),&DestroyWindow,wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t> > > *p_m_hoverWHnd; // rdi
  __int64 v5; // rdx
  ATOM v6; // ax
  const char *v7; // r9
  wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (__cdecl*)(unsigned short),&ShadingEngine::_UnregisterClass,wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t> > v8; // r14
  void *v9; // rcx
  HMODULE hInstance; // rax
  HWND Window; // rax
  const char *v12; // r9
  void *v13; // rax
  HWND m_ptr; // rcx
  BOOL v15; // eax
  const char *v16; // r9
  void *v17; // rcx
  HWINEVENTHOOK v18; // rax
  const char *v19; // r9
  void *v20; // rcx
  tagWNDCLASSEXW wndClassEx; // [rsp+70h] [rbp-68h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    this->__vftable = (ShadingEngine_vtbl *)IShadingEngine::`vftable';
    this->__vftable = (ShadingEngine_vtbl *)ShadingEngine::`vftable';
    p_m_classRegistration = &this->m_classRegistration;
    this->m_classRegistration.m_ptr = 0;
    p_m_windowEventHook = &this->m_windowEventHook;
    this->m_windowEventHook.m_ptr = 0LL;
    p_m_hoverWHnd = &this->m_hoverWHnd;
    this->m_hoverWHnd.m_ptr = 0LL;
    this->m_factory.ptr_ = 0LL;
    this->m_target.ptr_ = 0LL;
    this->m_lightShadingBrush.ptr_ = 0LL;
    this->m_hoverRectangle = 0LL;
    std::mutex::mutex(&this->m_hoverRectangleLock);
    this->m_screenWidth = 0;
    this->m_screenHeight = 0;
    this->m_screenLeft = 0;
    this->m_screenTop = 0;
    this->m_hWndLastOverruledForegroundWindow = 0LL;
    this->m_lastForegroundOverruledTime = 0;
    v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_QWORD *)(v5 + 16) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x25u,
        "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp");
    }
    else
    {
      *(_QWORD *)(v5 + 16) = this;
      this->m_screenTop = GetSystemMetrics(77);
      this->m_screenLeft = GetSystemMetrics(76);
      this->m_screenWidth = GetSystemMetrics(78);
      this->m_screenHeight = GetSystemMetrics(79);
      memset_0(&wndClassEx, 0, sizeof(wndClassEx));
      wndClassEx.cbSize = 80;
      wndClassEx.style = 3;
      wndClassEx.lpfnWndProc = ShadingEngine::_ShadingWndProc;
      wndClassEx.hInstance = GetModuleHandleW(0LL);
      wndClassEx.lpszClassName = L"CaptureShadingWindow";
      v6 = RegisterClassExW(&wndClassEx);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>::reset(
        p_m_classRegistration,
        v6);
      v8.m_ptr = p_m_classRegistration->m_ptr;
      v9 = retaddr;
      if ( v8.m_ptr )
      {
        hInstance = GetModuleHandleW(0LL);
        Window = CreateWindowExW(
                   0x800A8u,
                   (LPCWSTR)v8.m_ptr,
                   pszStatus,
                   0x90000000,
                   this->m_screenLeft,
                   this->m_screenTop,
                   this->m_screenWidth,
                   this->m_screenHeight,
                   0LL,
                   0LL,
                   hInstance,
                   0LL);
        wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
          p_m_hoverWHnd,
          Window);
        v13 = retaddr;
        m_ptr = p_m_hoverWHnd->m_ptr;
        if ( p_m_hoverWHnd->m_ptr )
        {
          v15 = SetLayeredWindowAttributes(m_ptr, 0, 0xAAu, 3u);
          v17 = retaddr;
          if ( v15 )
          {
            v18 = SetWinEventHook(3u, 3u, 0LL, ShadingEngine::_ShadingWinEventProc, 0, 0, 0);
            wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
              p_m_windowEventHook,
              v18);
            v20 = retaddr;
            if ( p_m_windowEventHook->m_ptr )
            {
              ShowWindow(p_m_hoverWHnd->m_ptr, 5);
              return;
            }
LABEL_12:
            wil::details::in1diag3::_Throw_GetLastError(
              v20,
              0x5Eu,
              "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
              v19);
            JUMPOUT(0x18023A089LL);
          }
LABEL_11:
          wil::details::in1diag3::_Throw_GetLastError(
            v17,
            v15 + 83,
            "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
            v16);
          goto LABEL_12;
        }
LABEL_10:
        wil::details::in1diag3::_Throw_GetLastError(
          v13,
          (_DWORD)m_ptr + 76,
          "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
          v12);
        goto LABEL_11;
      }
    }
    wil::details::in1diag3::_Throw_GetLastError(v9, 0x3Eu, "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp", v7);
    goto LABEL_10;
  }
  catch ( ... )
  {
    *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = 0LL;
    throw;
  }
}
