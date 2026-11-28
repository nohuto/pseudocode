/*
 * XREFs of wil::details::lambda_call__lambda_eb24aa5b4865e490f03975e63a88a0f5___::_lambda_call__lambda_eb24aa5b4865e490f03975e63a88a0f5___ @ 0x180235CDC
 * Callers:
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$1 @ 0x180237372 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_eb24aa5b4865e490f03975e63a88a0f5___::_lambda_call__lambda_eb24aa5b4865e490f03975e63a88a0f5___(
        __int64 *a1)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v1 = *a1;
    *(_DWORD *)(v1 + 124) = 3;
    WakeAllConditionVariable(*(PCONDITION_VARIABLE *)(v1 + 112));
  }
}
