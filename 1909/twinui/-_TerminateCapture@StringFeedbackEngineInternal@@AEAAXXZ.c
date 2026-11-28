/*
 * XREFs of ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236D74
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236AC0 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180060A80 (--$_Resetp@VStringFeedbackEngineInternal@@@-$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180233910 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$InvokeAll@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@Z @ 0x180233B64 (--$InvokeAll@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@-$EventSource@U-$ITypedEve.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::_TerminateCapture(StringFeedbackEngineInternal *this)
{
  const char *v2; // r9
  __int64 v3; // rdi
  const char *v4; // r9
  int v5; // eax
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  std::_Ref_count_base *v8[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IInspectable *v10; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
  v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( !*(_QWORD *)(v3 + 32) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x189,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v2);
  if ( GetCurrentThreadId() != *((_DWORD *)this + 30) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18A,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *((_DWORD *)this + 31) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *((_DWORD *)this + 38) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *(_QWORD *)(v3 + 56) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  if ( *(_QWORD *)(v3 + 48) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18E,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
  v10 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<Windows::Internal::Feedback::IStringFeedbackEngine>(
              (StringFeedbackEngineInternal *)((char *)this + 24),
              &v10) >= 0 )
  {
    v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Internal::Feedback::IStringFeedbackEngine *,std::nullptr_t>(
           (RTL_SRWLOCK *)this + 10,
           (__int64)v10);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x220,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
  *(_BYTE *)(v3 + 8) = 0;
  *(_OWORD *)v8 = 0LL;
  std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>(v8);
  std::shared_ptr<StringFeedbackEngineInternal>::operator=((_QWORD *)(v3 + 32), (__int64 *)v8);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 16);
  if ( v6 )
  {
    (**v6)(v6, 1LL);
    *((_QWORD *)this + 16) = 0LL;
  }
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 17);
  if ( v7 )
  {
    (**v7)(v7, 1LL);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 3;
  WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 14));
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
}
