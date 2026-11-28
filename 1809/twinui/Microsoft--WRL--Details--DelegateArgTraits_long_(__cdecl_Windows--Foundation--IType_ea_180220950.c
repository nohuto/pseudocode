/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180220950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProcessedEventHandler@@PEAUIInspectable@@@Z @ 0x180220D94 (-_CaptureProcessed@StringFeedbackEngineExternal@Feedback@Internal@Windows@@CAJPEAUICaptureProces.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_IInspectable_____ptr64_::___IInspectable_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_3__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b01395931891d2cfc59f1e9c219b71b9___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2,
        struct IInspectable *a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Windows::Internal::Feedback::StringFeedbackEngineExternal::_CaptureProcessed(
         *(struct ICaptureProcessedEventHandler **)(a1 + 64),
         a3);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v3);
  return 0LL;
}
