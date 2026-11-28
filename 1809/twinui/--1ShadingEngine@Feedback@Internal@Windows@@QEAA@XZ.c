/*
 * XREFs of ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C
 * Callers:
 *     ??1?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18021BB44 (--1-$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U-$default_delete@VShadingEngine@Feedb.c)
 *     ??1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18021BB78 (--1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BDA0 (--4-$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U-$default_delete@VShadingEngine@Feedb.c)
 *     ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8 (-CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VShadingEngine@Feed.c)
 *     ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954 (-_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930 (-_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x1802267DC (-reset@-$unique_storage@U-$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1-UnhookWinEvent@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180226848 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(
        Windows::Internal::Feedback::ShadingEngine *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  HWND *v6; // rsi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HWINEVENTHOOK v12; // rcx
  HMODULE ModuleHandleW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( this != *(Windows::Internal::Feedback::ShadingEngine **)(v5 + 16) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      57LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      a4);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
    (char *)this + 16,
    0LL);
  v6 = (HWND *)((char *)this + 24);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 24,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 24,
    0LL);
  *(_QWORD *)(v5 + 16) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  v7 = (void *)*((_QWORD *)this + 10);
  if ( v7 )
    operator delete(v7);
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
    operator delete(v8);
  v9 = (void *)*((_QWORD *)this + 8);
  if ( v9 )
    operator delete(v9);
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *((_QWORD *)this + 4);
  if ( v11 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( *v6 )
    DestroyWindow(*v6);
  v12 = (HWINEVENTHOOK)*((_QWORD *)this + 2);
  if ( v12 )
    UnhookWinEvent(v12);
  if ( *((_WORD *)this + 4) )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    UnregisterClassW(L"CaptureShadingWindow", ModuleHandleW);
  }
}
