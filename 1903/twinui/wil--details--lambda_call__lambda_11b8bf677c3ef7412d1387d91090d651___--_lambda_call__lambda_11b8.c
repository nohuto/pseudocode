/*
 * XREFs of wil::details::lambda_call__lambda_11b8bf677c3ef7412d1387d91090d651___::_lambda_call__lambda_11b8bf677c3ef7412d1387d91090d651___ @ 0x180238BF0
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$3 @ 0x180238F6B (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$3.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_11b8bf677c3ef7412d1387d91090d651___::_lambda_call__lambda_11b8bf677c3ef7412d1387d91090d651___(
        _BYTE *a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 96LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 8LL),
           *((_QWORD *)a1 + 1));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x50u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        v1);
  }
}
