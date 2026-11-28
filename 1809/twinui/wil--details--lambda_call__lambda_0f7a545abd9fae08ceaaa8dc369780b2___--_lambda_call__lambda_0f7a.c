/*
 * XREFs of wil::details::lambda_call__lambda_0f7a545abd9fae08ceaaa8dc369780b2___::_lambda_call__lambda_0f7a545abd9fae08ceaaa8dc369780b2___ @ 0x1802203D0
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$3 @ 0x1802208F0 (_Windows--Internal--Feedback--StringFeedbackEngineExternal--AddCaptureProcessedEven_ea_1802208F0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_0f7a545abd9fae08ceaaa8dc369780b2___::_lambda_call__lambda_0f7a545abd9fae08ceaaa8dc369780b2___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 80LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 8LL),
           *((_QWORD *)a1 + 1));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v1);
  }
}
