/*
 * XREFs of wil::details::lambda_call__lambda_04c11b4d45cf46ce643899f216489837___::_lambda_call__lambda_04c11b4d45cf46ce643899f216489837___ @ 0x180235CB8
 * Callers:
 *     _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor$2 @ 0x180237CA5 (_StringFeedbackEngineInternal--_ProcessClickEvent_--_1_--dtor$2.c)
 * Callees:
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_04c11b4d45cf46ce643899f216489837___::_lambda_call__lambda_04c11b4d45cf46ce643899f216489837___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    StringFeedbackEngineInternal::_NotifyCaptureProcessing(*(StringFeedbackEngineInternal **)a1, 0);
  }
}
