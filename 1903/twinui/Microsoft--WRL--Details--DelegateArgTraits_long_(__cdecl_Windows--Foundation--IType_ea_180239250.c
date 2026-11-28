/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::Invoke @ 0x180239250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Feedback::StringFeedbackEngine___Windows::Internal::Feedback::IStringFeedbackEngine____Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool__Microsoft::WRL::FtmBase___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___1_Windows::Internal::Feedback::IStringFeedbackEngine___unsigned_char_::Invoke(
        Windows::Internal::Feedback::IStringFeedbackEngine *<args_0>,
        unsigned __int8 <args_1>,
        char a3)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*((__int64 (__fastcall **)(Windows::Internal::Feedback::IStringFeedbackEngine_vtbl *, bool))<args_0>[8].QueryInterface
        + 3))(
         <args_0>[8].__vftable,
         a3 == 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA8u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v3);
  return 0LL;
}
