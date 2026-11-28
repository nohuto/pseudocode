/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::Run @ 0x180144D40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator() @ 0x18013F710 (_lambda_0c10a6fddfa48012a5b1989c09db74e4_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::Run(
        __int64 stage,
        __int64 hr,
        Windows::Internal::CNoResult *result)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 64);
  if ( (_DWORD)hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator()(
                        (Windows::Foundation::DateTime *)(stage + 8),
                        hr,
                        (Microsoft::WRL::Details::Dummy)result);
  return (unsigned int)result;
}
