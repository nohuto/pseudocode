/*
 * XREFs of wil::details::lambda_call__lambda_d4c0e1e70faee0bce279f420c711f2d6___::_lambda_call__lambda_d4c0e1e70faee0bce279f420c711f2d6___ @ 0x1802378D4
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$3 @ 0x180237D6B (_StringFeedbackEngineExternal--AddCaptureProcessingEventHandler_--_1_--dtor$3.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_d4c0e1e70faee0bce279f420c711f2d6___::_lambda_call__lambda_d4c0e1e70faee0bce279f420c711f2d6___(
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
        (void *)0x7C,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v1);
  }
}
