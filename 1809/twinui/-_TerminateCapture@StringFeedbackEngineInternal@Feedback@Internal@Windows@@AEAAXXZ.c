/*
 * XREFs of ?_TerminateCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXXZ @ 0x18021F930
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021F7E4 (-_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006AED0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV?$ComPtr@VStringFeedbackParsedArgs@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18021F304 (-_NotifyHandlers@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAXV-$ComPtr@VStringF.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x18021FBB4 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_TerminateCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this)
{
  const char *v2; // r9
  _QWORD *v3; // rdi
  const char *v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  void *v7; // rdi
  void *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  v3 = (_QWORD *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( !v3[3] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      409LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v2);
  if ( GetCurrentThreadId() != *((_DWORD *)this + 22) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      410LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *((_DWORD *)this + 23) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      411LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *((_DWORD *)this + 32) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      412LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  v5 = v3 + 6;
  if ( v3[6] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      413LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  v6 = v3 + 5;
  if ( v3[5] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      414LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
    v5,
    0LL);
  v7 = (void *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(*((Windows::Internal::Feedback::ShadingEngine **)this + 12));
    operator delete(v7);
    *((_QWORD *)this + 12) = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
    v6,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
    (HSTRING *)this + 14,
    0LL);
  v8 = (void *)*((_QWORD *)this + 13);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((__int64 **)this + 13));
    operator delete(v8);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 3;
  WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
  v10 = 0LL;
  Windows::Internal::Feedback::StringFeedbackEngineInternal::_NotifyHandlers((__int64)this, &v10);
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
}
