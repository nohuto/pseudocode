/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_89e344e629c2e847f9f4afd989ccabd0____Windows::Internal::CNoResult_::Run @ 0x18018CC00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x180189098 (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_89e344e629c2e847f9f4afd989ccabd0____Windows::Internal::CNoResult_::Run(
        Windows::Foundation::DateTime *stage,
        __int64 hr,
        Windows::Internal::CNoResult *result)
{
  if ( (_DWORD)hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_89e344e629c2e847f9f4afd989ccabd0_::operator()(
                        stage + 1,
                        hr,
                        (Microsoft::WRL::Details::Dummy)result);
  return (unsigned int)result;
}
