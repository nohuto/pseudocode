/*
 * XREFs of ?_InitializeCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E954
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021F7E4 (-_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006AED0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??4?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BD40 (--4-$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U-$default_delete@VCaptureEngine@Feedb.c)
 *     ??4?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021BDA0 (--4-$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U-$default_delete@VShadingEngine@Feedb.c)
 *     ?CreateInstance@CaptureEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VCaptureEngine@Feedback@Internal@Windows@@U?$default_delete@VCaptureEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C480 (-CreateInstance@CaptureEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VCaptureEngine@Feed.c)
 *     ?CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV?$unique_ptr@VShadingEngine@Feedback@Internal@Windows@@U?$default_delete@VShadingEngine@Feedback@Internal@Windows@@@std@@@std@@@Z @ 0x18021C5F8 (-CreateInstance@ShadingEngine@Feedback@Internal@Windows@@SAJPEAV-$unique_ptr@VShadingEngine@Feed.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x18021FBB4 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_InitializeCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        HWND a2,
        HSTRING a3)
{
  __int64 v6; // r14
  const char *v7; // r9
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  int v10; // eax
  unsigned __int32 LastError; // edi
  Windows::Internal::Feedback::ShadingEngine *v12; // rbx
  int v13; // eax
  __int64 *v14; // rbx
  Windows::Internal::Feedback::ShadingEngine *v15; // rbx
  HHOOK v16; // rbx
  const char *v17; // r9
  __int64 *v18; // rbx
  Windows::Internal::Feedback::ShadingEngine *v19; // rbx
  HHOOK v20; // rdi
  const char *v21; // r9
  __int64 *v22; // rbx
  Windows::Internal::Feedback::ShadingEngine *v23; // rbx
  __int64 v25; // r8
  __int64 v26; // rdx
  signed __int32 v27; // eax
  std::_Ref_count_base *v28; // rcx
  __int64 *v29; // rbx
  Windows::Internal::Feedback::ShadingEngine *v30; // rbx
  HSTRING newString; // [rsp+38h] [rbp-49h] BYREF
  __int128 v32; // [rsp+40h] [rbp-41h] BYREF
  __int64 v33; // [rsp+50h] [rbp-31h]
  char v34; // [rsp+58h] [rbp-29h] BYREF
  char v35; // [rsp+60h] [rbp-21h] BYREF
  _QWORD pExceptionObject[3]; // [rsp+68h] [rbp-19h] BYREF
  tagMSG Msg; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  Windows::Internal::Feedback::ShadingEngine *v39; // [rsp+E8h] [rbp+67h] BYREF
  __int64 *v40; // [rsp+100h] [rbp+7Fh] BYREF

  v33 = -2LL;
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_QWORD *)(v6 + 24) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      359LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)tls_index);
  if ( GetCurrentThreadId() != *((_DWORD *)this + 22) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      360LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v7);
  if ( *((_DWORD *)this + 23) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      361LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v7);
  PeekMessageW(&Msg, 0LL, 0x400u, 0x400u, 0);
  newString = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
    &newString,
    0LL);
  v8 = WindowsDuplicateString(a3, &newString);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x171,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v8);
    if ( newString )
      WindowsDeleteString(newString);
    *((_DWORD *)this + 23) = 3;
    WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
    goto LABEL_41;
  }
  v39 = 0LL;
  v10 = Windows::Internal::Feedback::ShadingEngine::CreateInstance(&v39);
  LastError = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x174,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v10);
    v12 = v39;
    if ( v39 )
    {
      Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v39);
      operator delete(v12);
    }
    if ( newString )
      WindowsDeleteString(newString);
LABEL_40:
    *((_DWORD *)this + 23) = 3;
    WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
    v9 = LastError;
LABEL_41:
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
    return v9;
  }
  v40 = 0LL;
  v13 = Windows::Internal::Feedback::CaptureEngine::CreateInstance(&v40);
  LastError = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v13);
    v14 = v40;
    if ( v40 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
      operator delete(v14);
    }
    v15 = v39;
    if ( v39 )
    {
      Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v39);
      operator delete(v15);
    }
    if ( newString )
      WindowsDeleteString(newString);
    goto LABEL_40;
  }
  v16 = SetWindowsHookExW(14, Windows::Internal::Feedback::StringFeedbackEngineInternal::_MouseHook, 0LL, 0);
  if ( !v16 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x17A,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v17);
    v18 = v40;
    if ( v40 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
      operator delete(v18);
    }
    v19 = v39;
    if ( v39 )
    {
      Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v39);
      operator delete(v19);
    }
    if ( newString )
      WindowsDeleteString(newString);
    goto LABEL_40;
  }
  v20 = SetWindowsHookExW(13, Windows::Internal::Feedback::StringFeedbackEngineInternal::_KeyboardHook, 0LL, 0);
  if ( !v20 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x17D,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v21);
    UnhookWindowsHookEx(v16);
    v22 = v40;
    if ( v40 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
      operator delete(v22);
    }
    v23 = v39;
    if ( v39 )
    {
      Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v39);
      operator delete(v23);
    }
    if ( newString )
      WindowsDeleteString(newString);
    goto LABEL_40;
  }
  v32 = 0LL;
  v25 = *((_QWORD *)this + 2);
  v26 = *((_QWORD *)this + 1);
  if ( !v25 )
  {
LABEL_43:
    exception::exception((exception *)pExceptionObject);
    pExceptionObject[0] = &std::bad_weak_ptr::`vftable';
    throw (std::bad_weak_ptr *)pExceptionObject;
  }
  do
  {
    v27 = *(_DWORD *)(v25 + 8);
    if ( !v27 )
      goto LABEL_43;
  }
  while ( v27 != _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 8), v27 + 1, v27) );
  std::_Ptr_base<CCrashDetector>::_Reset0(&v32, v26, v25);
  v28 = *(std::_Ref_count_base **)(v6 + 32);
  *(_OWORD *)(v6 + 24) = v32;
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  if ( (char *)(v6 + 48) != &v34 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
      v6 + 48,
      v16);
    v16 = 0LL;
  }
  *(_DWORD *)(v6 + 8) = 0;
  if ( (char *)(v6 + 40) != &v35 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
      v6 + 40,
      v20);
    v20 = 0LL;
  }
  if ( (HSTRING *)((char *)this + 112) != &newString )
  {
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
      (HSTRING *)this + 14,
      newString);
    newString = 0LL;
  }
  std::unique_ptr<Windows::Internal::Feedback::ShadingEngine>::operator=(
    (Windows::Internal::Feedback::ShadingEngine **)this + 12,
    &v39);
  std::unique_ptr<Windows::Internal::Feedback::CaptureEngine>::operator=((__int64 **)this + 13, &v40);
  *((_QWORD *)this + 15) = a2;
  *((_DWORD *)this + 23) = 1;
  WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
  if ( v20 )
    UnhookWindowsHookEx(v20);
  if ( v16 )
    UnhookWindowsHookEx(v16);
  v29 = v40;
  if ( v40 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
    operator delete(v29);
  }
  v30 = v39;
  if ( v39 )
  {
    Windows::Internal::Feedback::ShadingEngine::~ShadingEngine(v39);
    operator delete(v30);
  }
  if ( newString )
    WindowsDeleteString(newString);
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  return 0LL;
}
