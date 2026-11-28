/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800BF630
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800BEC94 (_lambda_9c15d86d074bfdf74e169ccb3428256f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_9c15d86d074bfdf74e169ccb3428256f__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 stage,
        HRESULT hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a4)
{
  if ( (int)result >= 0 )
    LODWORD(result) = *(_DWORD *)(stage + 32);
  if ( hr == 1 && (int)result >= 0 )
    LODWORD(result) = lambda_9c15d86d074bfdf74e169ccb3428256f_::operator()(
                        (Windows::Internal::CBasicResult<unsigned char,0> *)(stage + 8),
                        a4);
  return (unsigned int)result;
}
