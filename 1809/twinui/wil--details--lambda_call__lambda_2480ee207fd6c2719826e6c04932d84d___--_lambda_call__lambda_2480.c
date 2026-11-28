/*
 * XREFs of wil::details::lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___::_lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___ @ 0x180220424
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::_CaptureProcessed_::_1_::dtor$0 @ 0x180220FD5 (_Windows--Internal--Feedback--StringFeedbackEngineExternal--_CaptureProcessed_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18021D76C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___::_lambda_call__lambda_2480ee207fd6c2719826e6c04932d84d___(
        _BYTE *a1)
{
  unsigned int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, 0LL);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      127LL,
      (unsigned int)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)v1,
      (int)"Could not make callback to OS.",
      v2);
  }
}
