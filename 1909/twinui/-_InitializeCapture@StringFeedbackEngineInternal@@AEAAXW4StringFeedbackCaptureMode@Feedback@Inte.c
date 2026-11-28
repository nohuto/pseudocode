/*
 * XREFs of ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236AC0 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?shared_from_this@?$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@2@XZ @ 0x1800C048C (-shared_from_this@-$enable_shared_from_this@VStringFeedbackEngineInternal@@@std@@QEAA-AV-$shared.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180236BC8 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 *     ?_SetWindowsHook@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@HP6A_JH_K_J@Z@Z @ 0x180236BF8 (-_SetWindowsHook@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x180237040 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180238A20 (--0ShadingEngine@@QEAA@XZ.c)
 *     ??0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023A130 (--0CaptureEngine@@QEAA@PEAUHSTRING__@@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall StringFeedbackEngineInternal::_InitializeCapture(
        DPI_AWARENESS_CONTEXT a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  const char *v7; // r9
  __int64 v8; // r15
  const char *v9; // r9
  ShadingEngine *v10; // rax
  ShadingEngine *v11; // r14
  ShadingEngine *v12; // rbx
  void *v13; // rax
  __int64 v14; // r12
  void (__fastcall ***v15)(_QWORD, __int64); // rdi
  __int64 *v16; // rax
  ShadingEngine **v17; // r15
  ShadingEngine *v18; // rcx
  __int64 *v19; // r14
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  HHOOK v21; // [rsp+40h] [rbp-71h] BYREF
  __int64 v22; // [rsp+48h] [rbp-69h] BYREF
  ShadingEngine *v23; // [rsp+50h] [rbp-61h] BYREF
  LPCRITICAL_SECTION *v24; // [rsp+58h] [rbp-59h] BYREF
  char v25; // [rsp+60h] [rbp-51h]
  DPI_AWARENESS_CONTEXT dpiContext[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v27; // [rsp+78h] [rbp-39h]
  __int64 v28; // [rsp+80h] [rbp-31h] BYREF
  std::_Ref_count_base *v29; // [rsp+88h] [rbp-29h]
  __int128 v30; // [rsp+90h] [rbp-21h]
  char v31; // [rsp+A0h] [rbp-11h]
  tagMSG Msg; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  HHOOK hhk; // [rsp+118h] [rbp+67h] BYREF
  __int64 v35; // [rsp+128h] [rbp+77h]

  v35 = a3;
  v27 = -2LL;
  v24 = (LPCRITICAL_SECTION *)(a1 + 26);
  v25 = 0;
  EnterCriticalSection(*((LPCRITICAL_SECTION *)a1 + 13));
  v25 = 1;
  dpiContext[0] = a1;
  dpiContext[1] = (DPI_AWARENESS_CONTEXT)&v24;
  v30 = *(_OWORD *)dpiContext;
  v31 = 1;
  v8 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( *(_QWORD *)(v8 + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x15F,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v7);
    __debugbreak();
  }
  if ( GetCurrentThreadId() != *((_DWORD *)a1 + 30) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v9);
    __debugbreak();
  }
  if ( *((_DWORD *)a1 + 31) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x161,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v9);
    __debugbreak();
  }
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(dpiContext);
  PeekMessageW(&Msg, 0LL, 0x400u, 0x400u, 0);
  v10 = (ShadingEngine *)operator new(0x70uLL);
  v22 = (__int64)v10;
  if ( v10 )
    v11 = ShadingEngine::ShadingEngine(v10);
  else
    v11 = 0LL;
  v12 = v11;
  v23 = v11;
  v13 = operator new(0x20uLL);
  v22 = (__int64)v13;
  if ( v13 )
    v14 = CaptureEngine::CaptureEngine(v13, a4, a2);
  else
    v14 = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))v14;
  v22 = v14;
  StringFeedbackEngineInternal::_SetWindowsHook(&v21, 14LL, StringFeedbackEngineInternal::_MouseHook);
  StringFeedbackEngineInternal::_SetWindowsHook(&hhk, 13LL, StringFeedbackEngineInternal::_KeyboardHook);
  v16 = std::enable_shared_from_this<StringFeedbackEngineInternal>::shared_from_this((__int64 *)a1 + 1, &v28);
  std::shared_ptr<StringFeedbackEngineInternal>::operator=((_QWORD *)(v8 + 32), v16);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( (HHOOK *)(v8 + 56) != &v21 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v8 + 56,
      v21);
    v21 = 0LL;
  }
  if ( (HHOOK *)(v8 + 48) != &hhk )
  {
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v8 + 48,
      hhk);
    hhk = 0LL;
  }
  *(_DWORD *)(v8 + 24) = 0;
  *(_BYTE *)(v8 + 8) = 0;
  v17 = (ShadingEngine **)(a1 + 32);
  if ( a1 + 32 != (DPI_AWARENESS_CONTEXT)&v23 )
  {
    v12 = 0LL;
    v23 = 0LL;
    v18 = *v17;
    if ( v11 != *v17 )
    {
      if ( v18 )
        (**(void (__fastcall ***)(ShadingEngine *, __int64))v18)(v18, 1LL);
      *v17 = v11;
    }
  }
  v19 = (__int64 *)(a1 + 34);
  if ( a1 + 34 != (DPI_AWARENESS_CONTEXT)&v22 )
  {
    v15 = 0LL;
    v22 = 0LL;
    v20 = (void (__fastcall ***)(_QWORD, __int64))*v19;
    if ( v14 != *v19 )
    {
      if ( v20 )
        (**v20)(v20, 1LL);
      *v19 = v14;
    }
  }
  *((_QWORD *)a1 + 18) = v35;
  *((_DWORD *)a1 + 31) = 1;
  WakeAllConditionVariable(*((PCONDITION_VARIABLE *)a1 + 14));
  v31 = 0;
  if ( hhk )
    UnhookWindowsHookEx(hhk);
  if ( v21 )
    UnhookWindowsHookEx(v21);
  if ( v15 )
    (**v15)(v15, 1LL);
  if ( v12 )
    (**(void (__fastcall ***)(ShadingEngine *, __int64))v12)(v12, 1LL);
  if ( dpiContext[0] )
    SetThreadDpiAwarenessContext(dpiContext[0]);
  if ( v25 )
    LeaveCriticalSection(*v24);
}
